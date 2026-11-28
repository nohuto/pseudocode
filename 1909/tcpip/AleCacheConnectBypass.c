/*
 * XREFs of AleCacheConnectBypass @ 0x1C0064650
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C001D818 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 */

__int64 __fastcall AleCacheConnectBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  PDEVICE_OBJECT v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+78h] [rbp-88h] BYREF
  __int64 v16; // [rsp+80h] [rbp-80h]
  _QWORD v17[4]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v18[10]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v19[224]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v17, 0, sizeof(v17));
  v15 = 0LL;
  v14 = 0;
  v16 = 0LL;
  memset(v18, 0, sizeof(v18));
  if ( a1 )
  {
    v11 = *(_QWORD *)(a3 + 496);
    v12 = *(_QWORD *)(a4 + 32);
    v16 = v11 + 136;
    LODWORD(v15) = *(_DWORD *)(v11 + 48);
    BuildEnumConditions(
      a2,
      a4,
      (__int64)&v15,
      v12,
      a4 + 40,
      0LL,
      *(_BYTE *)(a4 + 26),
      0,
      *(_WORD *)(a4 + 24),
      0,
      0,
      0,
      (__int64)v19,
      &v14);
    LODWORD(v17[3]) = -1;
    v17[2] = v19;
    HIDWORD(v17[1]) = v14;
    HIDWORD(v17[0]) = 1;
    LODWORD(v17[1]) = 2;
    LOWORD(v17[0]) = a2;
  }
  v8 = KfdCheckAndCacheConnectBypass(a2, a1 == 1, a4, v17, v18);
  if ( !v8 )
  {
    if ( v18[0] == 4098 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v13 = 15LL;
LABEL_17:
        WPP_SF_Dd(
          *((_QWORD *)v9 + 3),
          v13,
          &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids,
          *(unsigned __int16 *)(a4 + 24),
          *(unsigned __int8 *)(a4 + 26));
      }
    }
    else if ( v18[0] == 7 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v13 = 16LL;
        goto LABEL_17;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v8 )
    WfpReportError(v8, (int)"AleCacheConnectBypass");
  return v8;
}
