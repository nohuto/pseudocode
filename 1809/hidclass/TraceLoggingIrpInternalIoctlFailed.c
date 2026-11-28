/*
 * XREFs of TraceLoggingIrpInternalIoctlFailed @ 0x1C00139C4
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0013508 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingIrpInternalIoctlFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  int v3; // r8d
  const CHAR *v4; // r9
  __int16 v5; // ax
  __int16 v6; // ax
  TraceLoggingHProvider v7; // rcx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int16 v10; // [rsp+30h] [rbp-29h] BYREF
  __int16 v11; // [rsp+34h] [rbp-25h] BYREF
  int v12; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v14; // [rsp+60h] [rbp+7h]
  __int64 v15; // [rsp+68h] [rbp+Fh]
  __int16 *v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *v18; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v5 = *(_WORD *)(v2 + 32);
    else
      v5 = 0;
    v10 = v5;
    if ( v2 )
      v6 = *(_WORD *)(v2 + 34);
    else
      v6 = 0;
    v11 = v6;
    v12 = v3;
    v14 = &v10;
    v15 = 2LL;
    v16 = &v11;
    v18 = &v12;
    v17 = 2LL;
    v19 = 4LL;
    TlgCreateSz(&pDesc, v4);
    TlgWrite(v7, &unk_1C001FD29, v8, v9, 6u, &pData);
  }
}
