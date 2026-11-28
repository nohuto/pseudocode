/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007D660
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017ED0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18007E55C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        CompactOverlayManager *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  void **v7; // rsi
  HRESULT v8; // edi
  void **v9; // rdi
  CompactOverlayManager *v10; // rsi
  int v11; // ebx
  unsigned int v12; // edx
  HRESULT v13; // ebx
  unsigned int v14; // edx
  HRESULT v15; // eax
  int v16; // eax
  HRESULT Service; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v19; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)&this->m_appCollectionCookie.m_unregisterFunction.__buf_.__data[8] )
    return 0LL;
  if ( (_DWORD)change == 1 )
  {
    v7 = (void **)&this->gap10;
    if ( *(_QWORD *)&this->gap10
      || (Service = CImmersiveShellComponent::QueryService(
                      (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._List._Mysize,
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      v7),
          v8 = Service,
          Service >= 0) )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x222u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
    }
    if ( v8 < 0 )
    {
      v12 = 423;
      goto LABEL_37;
    }
    v8 = (*(__int64 (__fastcall **)(void *, IApplicationView *, __int64, IUnknown *))(*(_QWORD *)*v7 + 152LL))(
           *v7,
           view,
           change,
           __formal);
    if ( v8 < 0 )
    {
      v12 = 424;
      goto LABEL_37;
    }
    if ( ApplicationViewHelpers::GetWindowForView(view) == (HWND__ *)this->_rgPublish._celem )
      this->_rgPublish._celem = 0LL;
    return 0LL;
  }
  if ( (int)change <= 6 )
    return 0LL;
  if ( (int)change <= 8 )
  {
    v9 = (void **)&this->gap10;
    v10 = (CompactOverlayManager *)((char *)this - 104);
    if ( *(_QWORD *)&this->gap10
      || (v15 = CImmersiveShellComponent::QueryService(
                  (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._List._Mysize,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  v9),
          v11 = v15,
          v15 >= 0) )
    {
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x222u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v15);
    }
    if ( v11 >= 0
      && (*(int (__fastcall **)(void *, IApplicationView *, int *, IUnknown *))(*(_QWORD *)*v9 + 72LL))(
           *v9,
           view,
           &v19,
           __formal) >= 0
      && v19 )
    {
      v16 = CompactOverlayManager::EnsurePositioner(v10);
      v13 = v16;
      if ( v16 < 0 )
      {
        v14 = 447;
        goto LABEL_26;
      }
      v13 = (*(__int64 (__fastcall **)(void *, IApplicationView *, __int64))(*(_QWORD *)*v9 + 144LL))(*v9, view, 1LL);
      if ( v13 < 0 )
      {
        v14 = 448;
        goto LABEL_26;
      }
    }
    return 0LL;
  }
  if ( (_DWORD)change != 13
    || CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 104)) < 0
    || (*(int (__fastcall **)(_QWORD, IApplicationView *, int *))(**(_QWORD **)&this->gap10 + 72LL))(
         *(_QWORD *)&this->gap10,
         view,
         &v19) < 0
    || !v19 )
  {
    return 0LL;
  }
  v8 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 104));
  if ( v8 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, IApplicationView *))(**(_QWORD **)&this->gap10 + 136LL))(
            *(_QWORD *)&this->gap10,
            view);
    if ( v13 < 0 )
    {
      v14 = 439;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v13);
      return (unsigned int)v13;
    }
    return 0LL;
  }
  v12 = 438;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v8);
  return (unsigned int)v8;
}
