/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801A11C8
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801851BC (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B058 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006B2FC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801A1BDC (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801A1CB4 (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  _QWORD *v1; // rbx
  int SQMUserID; // ecx
  _WORD *v4; // rdx
  char *v5; // r8
  __int64 v6; // rax
  __int16 v7; // r9
  CConnectedSearchTransport *v8; // rcx
  CConnectedSearchTransport *v9; // rcx

  v1 = (_QWORD *)((char *)this + 40);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (BYTE **)this + 5,
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"DomainFilter") >= 0 )
    goto LABEL_9;
  SQMUserID = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)v1,
                0x12uLL);
  if ( SQMUserID >= 0 )
  {
    v4 = (_WORD *)*v1;
    v5 = (char *)L".windowssearch.com" - *v1;
    v6 = 19LL;
    while ( --v6 )
    {
      v7 = *(_WORD *)((char *)v4 + (_QWORD)v5);
      if ( !v7 )
        break;
      *v4++ = v7;
    }
    *v4 = 0;
    v1[1] = 18LL;
  }
  if ( SQMUserID >= 0 )
  {
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
    *((_QWORD *)this + 9) = -1LL;
    *((_QWORD *)this + 10) = -1LL;
    SQMUserID = CConnectedSearchTransport::_GetSQMUserID(v8, (unsigned __int16 **)this + 8);
    if ( SQMUserID >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
      *((_QWORD *)this + 12) = -1LL;
      *((_QWORD *)this + 13) = -1LL;
      return (unsigned int)CConnectedSearchTransport::_GetSQMMachineID(v9, (unsigned __int16 **)this + 11);
    }
  }
  return (unsigned int)SQMUserID;
}
