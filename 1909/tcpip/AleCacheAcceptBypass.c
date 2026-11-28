/*
 * XREFs of AleCacheAcceptBypass @ 0x1C000F618
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C000B73C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B39B0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C001D818 (BuildEnumConditions.c)
 *     GetFlagsField @ 0x1C001DD58 (GetFlagsField.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rdi
  PDEVICE_OBJECT v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int16 FlagsField; // ax
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  _QWORD v30[4]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v31[10]; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v32[168]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v30, 0, sizeof(v30));
  v28 = 0LL;
  v27 = 0;
  v29 = 0LL;
  memset(v31, 0, sizeof(v31));
  if ( a1 )
  {
    v13 = *(_QWORD *)(a3 + 496);
    v14 = *(_QWORD *)(a6 + 72);
    v29 = v13 + 136;
    LODWORD(v28) = *(_DWORD *)(v13 + 48);
    BuildEnumConditions(
      a2,
      a6,
      (unsigned int)&v28,
      v14,
      a6 + 80,
      a4,
      *(_BYTE *)(a6 + 26),
      *(_WORD *)(a6 + 24),
      0,
      1,
      *(_DWORD *)(a6 + 64),
      1,
      (__int64)v32,
      (__int64)&v27);
    FlagsField = GetFlagsField(a2, v15, 3LL * v27);
    v32[4 * v17] = FlagsField;
    v19 = 3LL * (unsigned int)(v18 + 1);
    v20 = *(_DWORD *)(a6 + 44);
    *(_DWORD *)&v32[4 * v17 + 4] = 3;
    *(_DWORD *)&v32[4 * v17 + 8] = v20;
    *(_DWORD *)&v32[4 * v17 + 2] = 0;
    v21 = *(_QWORD *)(a5 + 40);
    v32[4 * v19] = 18;
    *(_DWORD *)&v32[4 * v19 + 4] = 4;
    *(_QWORD *)&v32[4 * v19 + 8] = a5 + 16;
    *(_DWORD *)&v32[4 * v19 + 2] = 0;
    v22 = 3LL * (unsigned int)(v18 + 2);
    v32[4 * v22] = 20;
    *(_DWORD *)&v32[4 * v22 + 4] = 3;
    *(_DWORD *)&v32[4 * v22 + 8] = *(_DWORD *)(v21 + 24);
    *(_DWORD *)&v32[4 * v22 + 2] = 0;
    v23 = 3LL * (unsigned int)(v18 + 3);
    v32[4 * v23] = 19;
    *(_DWORD *)&v32[4 * v23 + 4] = 3;
    v24 = *(_DWORD *)(v21 + 20);
    LODWORD(v30[3]) = -1;
    *(_DWORD *)&v32[4 * v23 + 8] = v24;
    *(_DWORD *)&v32[4 * v23 + 2] = 0;
    v25 = 3LL * (unsigned int)(v18 + 4);
    HIDWORD(v30[0]) = 1;
    v32[4 * v25] = 31;
    *(_DWORD *)&v32[4 * v25 + 4] = 4;
    *(_QWORD *)&v32[4 * v25 + 8] = a5 + 72;
    *(_DWORD *)&v32[4 * v25 + 2] = 0;
    v30[2] = v32;
    LODWORD(v30[1]) = 2;
    LOWORD(v30[0]) = a2;
    HIDWORD(v30[1]) = v18 + 5;
  }
  v10 = KfdCheckAndCacheAcceptBypass(a2, a1 == 1, a6, v30, v31);
  if ( !v10 )
  {
    if ( v31[0] == 4098 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v26 = 17LL;
LABEL_17:
        WPP_SF_Dd(
          *((_QWORD *)v11 + 3),
          v26,
          &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids,
          *(unsigned __int16 *)(a6 + 24),
          *(unsigned __int8 *)(a6 + 26));
      }
    }
    else if ( v31[0] == 7 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v26 = 18LL;
        goto LABEL_17;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v10 )
    WfpReportError(v10, "AleCacheAcceptBypass");
  return v10;
}
