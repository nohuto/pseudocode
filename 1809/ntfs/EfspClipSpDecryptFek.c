/*
 * XREFs of EfspClipSpDecryptFek @ 0x1C0256F00
 * Callers:
 *     EfsDecryptFek @ 0x1C0256C34 (EfsDecryptFek.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C0257248 (EfspEnsureClipSpFunctionTableLoaded.c)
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
  int EfsKey; // ebx
  const GUID *v14; // r8
  const GUID *v15; // r9
  const GUID *v16; // r8
  const GUID *v17; // r9
  const GUID *v18; // r8
  const GUID *v19; // r9
  int v21; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-39h] BYREF
  int *v24; // [rsp+78h] [rbp-19h]
  int v25; // [rsp+80h] [rbp-11h]
  int v26; // [rsp+84h] [rbp-Dh]

  *a8 = 0;
  *a9 = 0LL;
  v22[0] = *(_QWORD *)(a5 + 96);
  v22[1] = *(unsigned __int16 *)(a5 + 88) >> 1;
  EfsKey = EfspEnsureClipSpFunctionTableLoaded();
  if ( EfsKey == -1073741637 )
  {
    EfsKey = XboxCryptoCreateEfsKey(a1, a2, a3, a4, v22, a6, a7);
    if ( EfsKey < 0
      && (unsigned int)dword_1C008F1E8 > 5
      && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
    {
      v26 = 0;
      v24 = &v21;
      v21 = EfsKey;
      v25 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A3A4, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( EfsKey < 0 )
  {
    if ( (unsigned int)dword_1C008F1E8 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
    {
      v26 = 0;
      v24 = &v21;
      v21 = EfsKey;
      v25 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A3DB, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( qword_1C0096CB0 )
  {
    EfsKey = qword_1C0096CB0(a1, a2, a3, a4, v22, a7, a6);
    if ( EfsKey < 0
      && (unsigned int)dword_1C008F1E8 > 5
      && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
    {
      v26 = 0;
      v24 = &v21;
      v21 = EfsKey;
      v25 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A371, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)EfsKey;
}
