/*
 * XREFs of CheckAcceptBypassOnListeningSocket @ 0x1C00AECA0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     IsLayerBypassAllowed @ 0x1C00AEB40 (IsLayerBypassAllowed.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 */

__int64 __fastcall CheckAcceptBypassOnListeningSocket(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        int *a6)
{
  int *v6; // r14
  __int64 v7; // rsi
  __int64 v11; // r15
  unsigned __int16 v12; // r12
  int v13; // eax
  __int64 v15; // rcx
  void *v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  _DWORD v22[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h]
  _DWORD v24[2]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v25; // [rsp+78h] [rbp-20h]

  v6 = a6;
  v7 = 0LL;
  v24[1] = 0;
  v22[1] = 0;
  v11 = 0LL;
  memset(a6, 0, 0x28uLL);
  v12 = 44;
  if ( a2 != 2 )
    v12 = 46;
  KfdGetLayerCacheEpoch(v12, &a5);
  if ( a5 == *(_DWORD *)(a1 + 376) )
  {
    v13 = 7;
    if ( *(_DWORD *)(a1 + 380) == 1 )
      v13 = 4098;
    *v6 = v13;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 488);
    v16 = &gAleNullSid;
    v17 = 0LL;
    v25 = *(_QWORD *)(v15 + 16);
    v18 = *(unsigned __int16 *)(v15 + 10);
    v19 = *(_QWORD *)(a1 + 496);
    v24[0] = v18;
    v23 = v19 + 136;
    v22[0] = *(_DWORD *)(v19 + 48);
    if ( *(_QWORD *)(a1 + 480) )
      v17 = *(_QWORD *)(a1 + 480);
    if ( *(_QWORD *)(v19 + 200) )
      v16 = *(void **)(v19 + 200);
    v20 = *(_QWORD *)(v19 + 96);
    if ( v20 )
      v11 = *(_QWORD *)(*(_QWORD *)(v20 + 8) + 32LL);
    v21 = IsLayerBypassAllowed(
            v12,
            v17,
            a4,
            (__int64)v16,
            (__int64)v24,
            (__int64)v22,
            (__int64)v16,
            v11,
            (*(_DWORD *)(a1 + 32) & 0x2000) != 0,
            *(_DWORD *)(a1 + 516),
            (__int64)v6);
    v7 = v21;
    if ( v21 )
    {
      WfpReportError(v21, (int)"CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(a1 + 376) = a5;
      if ( *v6 == 4098 )
      {
        *(_DWORD *)(a1 + 380) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids, a4, 6);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 380) = 0;
      }
    }
  }
  return v7;
}
