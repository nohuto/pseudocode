/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18008BF04
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800862C8 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180089DA0 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18009BE20 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C7BE8 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x1801C1B00 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C6420 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D64D0 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800863D0 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18008BA34 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18008C23C (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18008DF4C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180099E08 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800BA79C (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800BBE34 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800BBF10 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800C9A20 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800CB0A4 (-Release@CEventResult@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edi
  int v5; // ebp
  __int64 v10; // rcx
  CEventResult *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  bool v15; // zf
  struct CEventResult *v17; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-50h] BYREF

  v4 = 1;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 904)
    || *(_QWORD *)(a1 + 896)
    || (*(_DWORD *)(a1 + 800) & 0x4000000) != 0
    || *(_DWORD *)(a1 + 1264)
    || *(_DWORD *)(a1 + 1376)
    || (unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    || *(_QWORD *)(a1 + 1232) && (CDefView::_GetViewFlags(a1) & 0x1000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 1264) )
    {
      if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1300) == 2 )
        v4 = 2;
      *(_DWORD *)(a1 + 1300) = v4;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v10, &Shell32_DefView_CreateNewCollection_Start);
    v11 = 0LL;
    v17 = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 800) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, &v17);
      v11 = v17;
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1272) = 0;
    *(_DWORD *)(a1 + 1280) = 0;
    *(_DWORD *)(a1 + 1264) = 1;
    *(_DWORD *)(a1 + 1372) = 1;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v17 = 0LL;
    v5 = CDefView::_CreateCollection(a1, a2, a3, a4, &v17, v18);
    if ( v5 >= 0 )
    {
      ++*(_DWORD *)(a1 + 912);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v12, &Shell32_DefView_FirstBatch_Start);
      v5 = CDefView::_SetItemCollection(a1, v17);
    }
    if ( v11 )
      CEventResult::Release(v11);
    v13 = 1024LL;
    v14 = *(_DWORD *)(a1 + 800) ^ (*(_DWORD *)(a1 + 800) ^ ((unsigned int)v5 >> 21)) & 0x400;
    v15 = *(_DWORD *)(a1 + 1264) == 0;
    *(_DWORD *)(a1 + 800) = v14;
    if ( !v15 && ((v14 & 0x400) != 0 || !(unsigned int)CDefView::_IsItemCountPending((CDefView *)a1)) )
    {
      CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
      PostMessageW(*(HWND *)(a1 + 632), 0x4B1u, 0LL, *(unsigned int *)(a1 + 912));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v13, &Shell32_DefView_CreateNewCollection_Stop);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
  }
  return (unsigned int)v5;
}
