/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x18017AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180009128 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1800467B8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180088C64 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180088D04 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this, __int64 a2, const _GUID *a3)
{
  CBackstackManager *v4; // r14
  int ImmersiveAppArray; // esi
  const _GUID *v6; // r8
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int i; // edi
  IImmersiveApplicationArray *ptr; // rbx
  CBackstackManager *v11; // rcx
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int cApps; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppList; // [rsp+70h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_ClearBackstack_Start, a3);
  spAppList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppList);
  v4 = (CBackstackManager *)((char *)this - 96);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray(
                        (CBackstackManager *)((char *)this - 96),
                        &spAppList.ptr_);
  if ( ImmersiveAppArray >= 0 )
  {
    cApps = 0;
    v7 = spAppList.ptr_->GetCount(spAppList.ptr_, &cApps);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1ABu,
        "shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        v7);
      goto LABEL_15;
    }
    for ( i = 0; i < cApps; ++i )
    {
      spApp.ptr_ = 0LL;
      ptr = spAppList.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      if ( ptr->GetAt(ptr, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp.ptr_) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(spApp.ptr_, &BackstackHelpers::s_FILETIME_MIN)
        && !CBackstackManager::_IsAppVisible(v11, spApp.ptr_) )
      {
        CBackstackManager::_RemoveApp(v4, spApp.ptr_, 1, SRR_PRUNED);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_ClearBackstack_Stop, v6);
  v8 = ImmersiveAppArray;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppList);
  return v8;
}
