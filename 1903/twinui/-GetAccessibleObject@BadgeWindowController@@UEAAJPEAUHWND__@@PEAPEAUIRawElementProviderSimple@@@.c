/*
 * XREFs of ?GetAccessibleObject@BadgeWindowController@@UEAAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180200230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802040E0 (-BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall BadgeWindowController::GetAccessibleObject(
        BadgeWindowController *this,
        HWND__ *badgeWindow,
        IRawElementProviderSimple **accessibleObject)
{
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rbx
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rcx
  const _GUID *v7; // rdx
  HRESULT Instance; // eax
  unsigned int v9; // edi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *accessibleObject = 0LL;
  p_m_sharedActivityData = &this->m_dragActivity.m_sharedActivityData;
  m_pCopy = this->m_dragActivity.m_sharedActivityData.m_pCopy;
  if ( !m_pCopy )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_sharedActivityData);
    Instance = BadgeWindowAcc_CreateInstance(badgeWindow, v7, (void **)&p_m_sharedActivityData->m_pCopy);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1F0u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        Instance);
      return v9;
    }
    m_pCopy = p_m_sharedActivityData->m_pCopy;
  }
  v11 = (**(__int64 (__fastcall ***)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *, GUID *, IRawElementProviderSimple **))&m_pCopy->m_refCount)(
          m_pCopy,
          &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
          accessibleObject);
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F2u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v11);
  return v12;
}
