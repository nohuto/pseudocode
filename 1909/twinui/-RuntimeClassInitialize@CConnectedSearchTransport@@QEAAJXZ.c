/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BE54C
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801A4114 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180047FF0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801BEEA4 (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801BEF7C (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  _QWORD *v1; // rbx
  int SQMUserID; // ecx
  _WORD *v4; // rdx
  char *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // r10
  _WORD *v9; // rax
  CConnectedSearchTransport *v10; // rcx
  CConnectedSearchTransport *v11; // rcx

  v1 = (_QWORD *)((char *)this + 40);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 40,
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (__int64)L"DomainFilter") >= 0 )
    goto LABEL_11;
  SQMUserID = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)v1,
                0x12uLL);
  if ( SQMUserID >= 0 )
  {
    v4 = (_WORD *)*v1;
    v5 = (char *)L".windowssearch.com" - *v1;
    v6 = 19LL;
    do
    {
      v7 = v6 - 1;
      if ( v6 == 1 )
        break;
      v8 = *(_WORD *)((char *)v4 + (_QWORD)v5);
      if ( !v8 )
        break;
      *v4 = v8;
      --v6;
      ++v4;
    }
    while ( v7 );
    v9 = v4 - 1;
    if ( v6 )
      v9 = v4;
    *v9 = 0;
    v1[1] = 18LL;
  }
  if ( SQMUserID >= 0 )
  {
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
    *((_QWORD *)this + 9) = -1LL;
    *((_QWORD *)this + 10) = -1LL;
    SQMUserID = CConnectedSearchTransport::_GetSQMUserID(v10, (unsigned __int16 **)this + 8);
    if ( SQMUserID >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
      *((_QWORD *)this + 12) = -1LL;
      *((_QWORD *)this + 13) = -1LL;
      return (unsigned int)CConnectedSearchTransport::_GetSQMMachineID(v11, (unsigned __int16 **)this + 11);
    }
  }
  return (unsigned int)SQMUserID;
}
