/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800350C8
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800344B4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B2578 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B9E98 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800C8FE0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x1801E6890 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801EB700 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801FBE70 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800345CC (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180034A64 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x180035408 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800359A8 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180036254 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18003632C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x180036944 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800BA9CC (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800BB6C8 (-Release@CEventResult@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800C20B0 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, char a2, unsigned int a3, unsigned int a4)
{
  int v8; // edi
  int v9; // ebp
  __int64 v10; // rcx
  CEventResult *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  int v18; // [rsp+30h] [rbp-68h] BYREF
  struct CEventResult *v19[2]; // [rsp+38h] [rbp-60h] BYREF

  v8 = 1;
  v9 = 1;
  if ( *(_DWORD *)(a1 + 904)
    || *(_QWORD *)(a1 + 896)
    || (*(_DWORD *)(a1 + 800) & 0x4000000) != 0
    || *(_DWORD *)(a1 + 1264)
    || *(_DWORD *)(a1 + 1376)
    || (unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    || *(_QWORD *)(a1 + 1232) && (unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1) )
  {
    if ( *(_DWORD *)(a1 + 1264) )
    {
      if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1300) == 2 )
        v8 = 2;
      *(_DWORD *)(a1 + 1300) = v8;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_DefView_CreateNewCollection_Start);
    v11 = 0LL;
    v19[0] = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 800) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, v19);
      v11 = v19[0];
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1264) = 1;
    *(_DWORD *)(a1 + 1272) = 0;
    *(_DWORD *)(a1 + 1372) = 1;
    *(_DWORD *)(a1 + 1280) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v19[0] = 0LL;
    v9 = CDefView::_CreateCollection(a1, a2, a3, a4, (struct IUnknown **)v19, &v18);
    if ( v9 >= 0 )
    {
      ++*(_DWORD *)(a1 + 912);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v12, &Shell32_DefView_FirstBatch_Start);
      v9 = CDefView::_SetItemCollection(a1, (IUnknown *)v19[0], v13, v14, (__int64)v11);
    }
    if ( v11 )
      CEventResult::Release(v11);
    v15 = 1024LL;
    v16 = *(_DWORD *)(a1 + 800) ^ (*(_DWORD *)(a1 + 800) ^ ((unsigned int)v9 >> 21)) & 0x400;
    *(_DWORD *)(a1 + 800) = v16;
    if ( *(_DWORD *)(a1 + 1264) && ((v16 & 0x400) != 0 || !(unsigned int)CDefView::_IsItemCountPending((CDefView *)a1)) )
    {
      CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
      PostMessageW(*(HWND *)(a1 + 632), 0x4B1u, 0LL, *(unsigned int *)(a1 + 912));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v15, &Shell32_DefView_CreateNewCollection_Stop);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v19);
  }
  return (unsigned int)v9;
}
