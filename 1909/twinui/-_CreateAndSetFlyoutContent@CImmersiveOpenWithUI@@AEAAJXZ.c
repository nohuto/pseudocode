/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FBA0
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FE30 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011B048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180121A8C (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026C34C (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027239C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180274664 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180274C80 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180417CE8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180418870 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804351EC (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  int inited; // ebx
  __int64 *v3; // rdi
  __int64 v4; // rdi
  _OWORD *v5; // rbx
  _OWORD *v6; // rax
  __int64 *v7; // r14
  __int64 v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int128 v14; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+40h] [rbp-20h]
  unsigned int v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF

  inited = CDUIResourceManager::InitThread(&g_ImmersiveOpenWithDUILifetimeManager);
  if ( inited >= 0 )
  {
    *((_BYTE *)this + 64) = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register();
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register();
        if ( inited >= 0 )
        {
          inited = DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register();
          if ( inited < 0 )
            goto LABEL_21;
          v16 = 0;
          v3 = (__int64 *)((char *)this + 80);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v16,
                     (struct DirectUI::Element **)this + 10);
          if ( inited < 0 )
            goto LABEL_21;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (__int64)this + 448,
                     *v3,
                     (__int64)this + 48);
          if ( inited < 0 )
            goto LABEL_21;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_21;
          inited = DirectUI::Element::SetVisible((DirectUI::Element *)*v3, 1);
          if ( inited < 0 )
            goto LABEL_21;
          DirectUI::Element::EndDefer((DirectUI::Element *)*v3, v16);
          inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 344LL))(
                     *((_QWORD *)this + 9),
                     *v3);
          if ( inited < 0 )
            goto LABEL_21;
          CImmersiveOpenWithUI::InitializeFocus(this);
          LODWORD(v13) = 0;
          v4 = 0LL;
          *(_QWORD *)&v14 = this;
          *((_QWORD *)&v14 + 1) = CImmersiveOpenWithUI::OnDismissCommand;
          v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v6 = 0LL;
          if ( v5 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v5);
            v4 = (__int64)v5;
            *(_QWORD *)v5 = &off_180480098;
            v6 = v5;
            v5[1] = v14;
            *((_QWORD *)v5 + 4) = v13;
          }
          v18 = v4;
          if ( v6 )
            inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 168LL))(
                       *((_QWORD *)this + 9),
                       v4);
          else
            inited = -2147024882;
          if ( inited >= 0 )
          {
            LODWORD(v13) = 0;
            v7 = (__int64 *)*((_QWORD *)this + 9);
            v8 = 0LL;
            *(_QWORD *)&v15 = this;
            *((_QWORD *)&v15 + 1) = CImmersiveOpenWithUI::OnDestroyEvent;
            v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v10 = v9;
            if ( v9 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v9);
              v8 = (__int64)v10;
              *v10 = &off_180480098;
              *((_OWORD *)v10 + 1) = v15;
              v10[4] = v13;
            }
            v11 = *v7;
            v17 = v8;
            inited = (*(__int64 (__fastcall **)(__int64 *, __int64))(v11 + 320))(v7, v8);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          if ( inited < 0 )
LABEL_21:
            DirectUI::Element::Destroy(*((DirectUI::Element **)this + 10), 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
