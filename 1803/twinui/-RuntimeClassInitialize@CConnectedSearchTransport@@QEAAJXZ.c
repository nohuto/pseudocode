/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18014C830
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801343D4 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180144E7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x18014D10C (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x18014D1DC (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  __int64 result; // rax
  char *v3; // rdx
  signed __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // r10
  char *v8; // rcx
  CConnectedSearchTransport *v9; // rcx
  CConnectedSearchTransport *v10; // rcx

  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 40,
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (__int64)L"DomainFilter") < 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)this + 40,
               0x12uLL);
    if ( (int)result < 0 )
      return result;
    v3 = (char *)*((_QWORD *)this + 5);
    v4 = (char *)L".windowssearch.com" - v3;
    v5 = 19LL;
    do
    {
      v6 = v5 - 1;
      if ( v5 == 1 )
        break;
      v7 = *(_WORD *)&v3[v4];
      if ( !v7 )
        break;
      *(_WORD *)v3 = v7;
      --v5;
      v3 += 2;
    }
    while ( v6 );
    v8 = v3 - 2;
    if ( v5 )
      v8 = v3;
    *(_WORD *)v8 = 0;
    *((_QWORD *)this + 6) = 18LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  *((_QWORD *)this + 9) = -1LL;
  *((_QWORD *)this + 10) = -1LL;
  result = CConnectedSearchTransport::_GetSQMUserID(v9, (unsigned __int16 **)this + 8);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
    *((_QWORD *)this + 12) = -1LL;
    *((_QWORD *)this + 13) = -1LL;
    return CConnectedSearchTransport::_GetSQMMachineID(v10, (unsigned __int16 **)this + 11);
  }
  return result;
}
