/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180061C0C
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800618F8 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B896C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800C4374 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x180053224 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18006CA70 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C7BA4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_FireTrackEvent(IUnknown **this, int a2, int a3)
{
  __int64 v4; // rbx
  unsigned int ItemCount; // eax
  IUnknown *v6; // rcx
  __int64 v7; // rcx
  void *v8; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd((CDefView *)this);
  }
  else if ( *((_DWORD *)this + 318) )
  {
    goto LABEL_3;
  }
  if ( IUnknown_QueryService(this[69], &IID_ITrackEvents, &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1, &ppvOut) >= 0 )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes((CDefView *)this, (enum PROVIDER_ATTRIBUTES *)&v8) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v8);
    v4 = *(_QWORD *)ppvOut;
    ItemCount = IListControl_GetItemCount(this[152], 0LL);
    (*(void (__fastcall **)(void *, _QWORD))(v4 + 24))(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
LABEL_3:
  if ( !*((_DWORD *)this + 318) )
  {
    v6 = this[69];
    ppvOut = 0LL;
    *((_DWORD *)this + 318) = 1;
    if ( IUnknown_QueryService(
           v6,
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McTemplateU0(v7, &Shell32_DefView_FirstBatch_Stop);
    if ( IUnknown_QueryService(this[69], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &v8) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
