/*
 * XREFs of ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x14007BBE4
 * Callers:
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067B28 (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067D8C (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068208 (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_dddS @ 0x14007BE3C (WPP_SF_dddS.c)
 */

__int64 __fastcall CSession::SetInactivitySettings(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // esi
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  __int128 v16; // xmm1

  v4 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( *(_QWORD *)(a1 + 344) )
    UHHeapFree((LPVOID *)(a1 + 344));
  v5 = WLAlloc(0x224uLL);
  *(_QWORD *)(a1 + 344) = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = 4LL;
    do
    {
      v8 = a2[1];
      *v6 = *a2;
      v9 = a2[2];
      v6[1] = v8;
      v10 = a2[3];
      v6[2] = v9;
      v11 = a2[4];
      v6[3] = v10;
      v12 = a2[5];
      v6[4] = v11;
      v13 = a2[6];
      v6[5] = v12;
      v14 = a2[7];
      a2 += 8;
      v6[6] = v13;
      v6 += 8;
      *(v6 - 1) = v14;
      --v7;
    }
    while ( v7 );
    v15 = *((_DWORD *)a2 + 8);
    v16 = a2[1];
    *v6 = *a2;
    v6[1] = v16;
    *((_DWORD *)v6 + 8) = v15;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        88,
        *(_DWORD *)(*(_QWORD *)(a1 + 344) + 8LL),
        **(_DWORD **)(a1 + 344),
        *(_DWORD *)(*(_QWORD *)(a1 + 344) + 8LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 344) + 4LL),
        *(_QWORD *)(a1 + 344) + 12LL);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x57u, (__int64)&WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
    }
    v4 = 14;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return v4;
}
