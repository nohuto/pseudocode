/*
 * XREFs of AleCacheAcceptBypass @ 0x1C004AD88
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0046EAC (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C000E038 (BuildEnumConditions.c)
 *     GetFlagsField @ 0x1C000E578 (GetFlagsField.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rdi
  PDEVICE_OBJECT v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int16 FlagsField; // ax
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  _QWORD v29[4]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v30[10]; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v31[168]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v29, 0, sizeof(v29));
  v27 = 0LL;
  v26 = 0;
  v28 = 0LL;
  memset(v30, 0, sizeof(v30));
  if ( a1 )
  {
    v13 = *(_QWORD *)(a3 + 496);
    v14 = *(_QWORD *)(a6 + 72);
    v28 = v13 + 136;
    LODWORD(v27) = *(_DWORD *)(v13 + 48);
    BuildEnumConditions(
      a2,
      a6,
      (__int64)&v27,
      v14,
      a6 + 80,
      a4,
      *(_BYTE *)(a6 + 26),
      *(_WORD *)(a6 + 24),
      0,
      1,
      *(_DWORD *)(a6 + 64),
      1,
      (__int64)v31,
      &v26);
    FlagsField = GetFlagsField(a2);
    v31[4 * v16] = FlagsField;
    v18 = 3LL * (unsigned int)(v17 + 1);
    v19 = *(_DWORD *)(a6 + 44);
    *(_DWORD *)&v31[4 * v16 + 4] = 3;
    *(_DWORD *)&v31[4 * v16 + 8] = v19;
    *(_DWORD *)&v31[4 * v16 + 2] = 0;
    v20 = *(_QWORD *)(a5 + 40);
    v31[4 * v18] = 18;
    *(_DWORD *)&v31[4 * v18 + 4] = 4;
    *(_QWORD *)&v31[4 * v18 + 8] = a5 + 16;
    *(_DWORD *)&v31[4 * v18 + 2] = 0;
    v21 = 3LL * (unsigned int)(v17 + 2);
    v31[4 * v21] = 20;
    *(_DWORD *)&v31[4 * v21 + 4] = 3;
    *(_DWORD *)&v31[4 * v21 + 8] = *(_DWORD *)(v20 + 24);
    *(_DWORD *)&v31[4 * v21 + 2] = 0;
    v22 = 3LL * (unsigned int)(v17 + 3);
    v31[4 * v22] = 19;
    *(_DWORD *)&v31[4 * v22 + 4] = 3;
    v23 = *(_DWORD *)(v20 + 20);
    LODWORD(v29[3]) = -1;
    *(_DWORD *)&v31[4 * v22 + 8] = v23;
    *(_DWORD *)&v31[4 * v22 + 2] = 0;
    v24 = 3LL * (unsigned int)(v17 + 4);
    HIDWORD(v29[0]) = 1;
    v31[4 * v24] = 31;
    *(_DWORD *)&v31[4 * v24 + 4] = 4;
    *(_QWORD *)&v31[4 * v24 + 8] = a5 + 72;
    *(_DWORD *)&v31[4 * v24 + 2] = 0;
    v29[2] = v31;
    LODWORD(v29[1]) = 2;
    LOWORD(v29[0]) = a2;
    HIDWORD(v29[1]) = v17 + 5;
  }
  v10 = KfdCheckAndCacheAcceptBypass(a2, a1 == 1, a6, v29, v30);
  if ( !v10 )
  {
    if ( v30[0] == 4098 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v25 = 17LL;
LABEL_17:
        WPP_SF_Dd(
          *((_QWORD *)v11 + 3),
          v25,
          &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids,
          *(unsigned __int16 *)(a6 + 24),
          *(unsigned __int8 *)(a6 + 26));
      }
    }
    else if ( v30[0] == 7 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v25 = 18LL;
        goto LABEL_17;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v10 )
    WfpReportError(v10, (int)"AleCacheAcceptBypass");
  return v10;
}
