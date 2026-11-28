/*
 * XREFs of TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C0003364
 * Callers:
 *     HidpFdoWaitWakeComplete @ 0x1C0013D60 (HidpFdoWaitWakeComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0006FC4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0006FF8 (_TlgWrite.c)
 */

void __fastcall TraceLoggingWaitWakeCompletedInSuppressInput(
        const struct _TlgProvider_t *a1,
        ULONGLONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        int a7,
        char a8)
{
  __int64 v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // r10d
  __int16 v12; // ax
  __int16 v13; // ax
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v16; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v17; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int16 v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  const GUID *v21; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int16 *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  int *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  const GUID **v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  const GUID *v33; // [rsp+D0h] [rbp-30h]
  unsigned int v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+DCh] [rbp-24h]
  unsigned __int16 *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  unsigned int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]
  int *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  char *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1C001F000 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v8 )
      v12 = *(_WORD *)(v8 + 32);
    else
      v12 = 0;
    v15 = v12;
    if ( v8 )
      v13 = *(_WORD *)(v8 + 34);
    else
      v13 = 0;
    v16 = v13;
    v20 = a7;
    v14 = a8;
    v23 = &v15;
    v25 = &v16;
    v27 = &v19;
    v29 = &v21;
    v31 = &v17;
    v36 = &v18;
    v38 = a5;
    v41 = &v20;
    v17 = a6;
    v18 = a6;
    v43 = &v14;
    v19 = v11;
    v21 = v9;
    v24 = 2LL;
    v26 = 2LL;
    v28 = 4LL;
    v30 = 8LL;
    v32 = 2LL;
    v33 = v10;
    v34 = 2 * a6;
    v35 = 0;
    v37 = 2LL;
    v39 = v34;
    v40 = 0;
    v42 = 4LL;
    v44 = 1LL;
    TlgWrite((TraceLoggingHProvider)v34, &unk_1C001B565, v9, v10, 0xCu, &pData);
  }
}
