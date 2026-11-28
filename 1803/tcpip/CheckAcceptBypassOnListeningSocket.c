/*
 * XREFs of CheckAcceptBypassOnListeningSocket @ 0x1C0136FE8
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     IsLayerBypassAllowed @ 0x1C0137744 (IsLayerBypassAllowed.c)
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
  __int64 v9; // rsi
  __int64 v11; // r15
  unsigned __int16 v12; // r12
  int v13; // eax
  __int64 v14; // rcx
  void *v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-78h]
  int v23; // [rsp+60h] [rbp-38h] BYREF
  __int64 v24; // [rsp+68h] [rbp-30h]
  int v25; // [rsp+70h] [rbp-28h] BYREF
  __int64 v26; // [rsp+78h] [rbp-20h]

  v6 = a6;
  v9 = 0LL;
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
    v14 = *(_QWORD *)(a1 + 488);
    v15 = &gAleNullSid;
    LODWORD(v16) = 0;
    v26 = *(_QWORD *)(v14 + 16);
    v17 = *(unsigned __int16 *)(v14 + 10);
    v18 = *(_QWORD *)(a1 + 496);
    v25 = v17;
    v24 = v18 + 104;
    v23 = *(_DWORD *)(v18 + 48);
    if ( *(_QWORD *)(a1 + 480) )
      v16 = *(_QWORD *)(a1 + 480);
    if ( *(_QWORD *)(v18 + 160) )
      v15 = *(void **)(v18 + 160);
    v19 = *(_QWORD *)(v18 + 96);
    if ( v19 )
      v11 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 32LL);
    v20 = IsLayerBypassAllowed(
            v12,
            v16,
            a4,
            (_DWORD)v15,
            (__int64)&v25,
            (__int64)&v23,
            (__int64)v15,
            v11,
            (*(_DWORD *)(a1 + 32) & 0x2000) != 0,
            *(_DWORD *)(a1 + 516),
            (__int64)v6);
    v9 = v20;
    if ( v20 )
    {
      WfpReportError(v20, (int)"CheckAcceptBypassOnListeningSocket");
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
          LODWORD(v22) = 6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_c43e939d9942331684315453b7172ecf_Traceguids,
            a4,
            v22);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 380) = 0;
      }
    }
  }
  return v9;
}
