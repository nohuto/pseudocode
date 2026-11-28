/*
 * XREFs of EfspClipSpDecryptFek @ 0x1C0261C90
 * Callers:
 *     EfsDecryptFek @ 0x1C0261A74 (EfsDecryptFek.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C0261FD8 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpDecryptFek(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  int v13; // ebx
  const GUID *v14; // r8
  const GUID *v15; // r9
  const GUID *v16; // r8
  const GUID *v17; // r9
  const GUID *v18; // r8
  const GUID *v19; // r9
  int v21; // [rsp+40h] [rbp-51h] BYREF
  __int64 v22; // [rsp+48h] [rbp-49h] BYREF
  int v23; // [rsp+50h] [rbp-41h]
  int v24; // [rsp+54h] [rbp-3Dh]
  _BYTE pData[32]; // [rsp+58h] [rbp-39h] BYREF
  int *v26; // [rsp+78h] [rbp-19h]
  int v27; // [rsp+80h] [rbp-11h]
  int v28; // [rsp+84h] [rbp-Dh]

  *a8 = 0;
  *a9 = 0LL;
  v22 = *(_QWORD *)(a5 + 96);
  v23 = *(unsigned __int16 *)(a5 + 88) >> 1;
  v24 = 0;
  v13 = EfspEnsureClipSpFunctionTableLoaded();
  if ( v13 == -1073741637 )
  {
    v13 = XboxCryptoCreateEfsKey(a1, a2, a3, a4, &v22, a6, a7);
    if ( v13 < 0
      && (unsigned int)dword_1C008E1B0 > 5
      && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
    {
      v28 = 0;
      v26 = &v21;
      v21 = v13;
      v27 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C0069637, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( v13 < 0 )
  {
    if ( (unsigned int)dword_1C008E1B0 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
    {
      v28 = 0;
      v26 = &v21;
      v21 = v13;
      v27 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C006966E, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( qword_1C0095BA0 )
  {
    v13 = qword_1C0095BA0(a1, a2, a3, a4, &v22, a7, a6);
    if ( v13 < 0
      && (unsigned int)dword_1C008E1B0 > 5
      && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
    {
      v28 = 0;
      v26 = &v21;
      v21 = v13;
      v27 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C0069604, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v13;
}
