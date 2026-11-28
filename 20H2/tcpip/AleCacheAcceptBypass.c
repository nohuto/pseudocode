/*
 * XREFs of AleCacheAcceptBypass @ 0x1C001B73C
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C001CD50 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C0025CB0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C0070F8C (BuildEnumConditions.c)
 *     GetFlagsField @ 0x1C00712F8 (GetFlagsField.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdi
  PDEVICE_OBJECT v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int16 FlagsField; // ax
  __int64 v14; // r8
  int v15; // r9d
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // [rsp+70h] [rbp-90h] BYREF
  __int128 v25; // [rsp+78h] [rbp-88h] BYREF
  __int128 v26; // [rsp+88h] [rbp-78h]
  __int128 v27; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v28[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-38h]
  _WORD v30[168]; // [rsp+D0h] [rbp-30h] BYREF

  v24 = 0;
  v29 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v28, 0, sizeof(v28));
  if ( a1 )
  {
    v11 = *(_QWORD *)(a3 + 496);
    *((_QWORD *)&v27 + 1) = v11 + 200;
    LODWORD(v27) = *(_DWORD *)(v11 + 64);
    BuildEnumConditions(
      a2,
      a6,
      (unsigned int)&v27,
      *(_QWORD *)(a6 + 72),
      a6 + 80,
      a4,
      *(_BYTE *)(a6 + 26),
      *(_WORD *)(a6 + 24),
      0,
      1,
      *(_DWORD *)(a6 + 64),
      1,
      (__int64)v30,
      (__int64)&v24);
    FlagsField = GetFlagsField(a2, v12, 3LL * v24);
    v30[4 * v14] = FlagsField;
    v16 = *(_DWORD *)(a6 + 44);
    *(_DWORD *)&v30[4 * v14 + 4] = 3;
    v17 = 3LL * (unsigned int)(v15 + 1);
    *(_DWORD *)&v30[4 * v14 + 8] = v16;
    *(_DWORD *)&v30[4 * v14 + 2] = 0;
    v18 = *(_QWORD *)(a5 + 48);
    v30[4 * v17] = 18;
    *(_DWORD *)&v30[4 * v17 + 4] = 4;
    *(_QWORD *)&v30[4 * v17 + 8] = a5 + 16;
    *(_DWORD *)&v30[4 * v17 + 2] = 0;
    v19 = 3LL * (unsigned int)(v15 + 2);
    v30[4 * v19] = 20;
    *(_DWORD *)&v30[4 * v19 + 4] = 3;
    *(_DWORD *)&v30[4 * v19 + 8] = *(_DWORD *)(v18 + 24);
    *(_DWORD *)&v30[4 * v19 + 2] = 0;
    v20 = 3LL * (unsigned int)(v15 + 3);
    v30[4 * v20] = 19;
    *(_DWORD *)&v30[4 * v20 + 4] = 3;
    v21 = *(_DWORD *)(v18 + 20);
    DWORD2(v26) = -1;
    *(_DWORD *)&v30[4 * v20 + 8] = v21;
    *(_DWORD *)&v30[4 * v20 + 2] = 0;
    v22 = 3LL * (unsigned int)(v15 + 4);
    v30[4 * v22] = 31;
    *(_DWORD *)&v30[4 * v22 + 4] = 4;
    *(_QWORD *)&v30[4 * v22 + 8] = a5 + 80;
    *(_DWORD *)&v30[4 * v22 + 2] = 0;
    *(_QWORD *)&v26 = v30;
    *(_QWORD *)((char *)&v25 + 4) = 0x200000001LL;
    LOWORD(v25) = a2;
    HIDWORD(v25) = v15 + 5;
  }
  v8 = KfdCheckAndCacheAcceptBypass(a2, a1 == 1, a6, &v25, v28);
  if ( !v8 )
  {
    if ( LODWORD(v28[0]) == 4098 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v23 = 17LL;
LABEL_17:
        WPP_SF_Dd(
          *((_QWORD *)v9 + 3),
          v23,
          &WPP_70968587e0d534e4c01b128c802c6c58_Traceguids,
          *(unsigned __int16 *)(a6 + 24),
          *(unsigned __int8 *)(a6 + 26));
      }
    }
    else if ( LODWORD(v28[0]) == 7 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v23 = 18LL;
        goto LABEL_17;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v8 )
    WfpReportError(v8, (int)"AleCacheAcceptBypass");
  return v8;
}
