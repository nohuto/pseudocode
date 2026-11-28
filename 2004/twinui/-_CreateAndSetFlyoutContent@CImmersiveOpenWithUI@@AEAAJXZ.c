/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000BAA0
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800070F4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180008E94 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800092E0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18000BD20 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18000BD64 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18000BE34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000C190 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18000C6C0 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18000C884 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18000CCC4 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  __int64 v1; // rdx
  int inited; // ebx
  DirectUI::Element **v4; // rdi
  __int64 v5; // rdx
  _OWORD *v6; // rdi
  _OWORD *v7; // rbx
  _OWORD *v8; // rax
  __int64 *v9; // r14
  _OWORD *v10; // rdi
  _OWORD *v11; // rax
  _OWORD *v12; // rbx
  __int64 v13; // rax
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+40h] [rbp-20h]
  unsigned int v18; // [rsp+90h] [rbp+30h] BYREF
  _OWORD *v19; // [rsp+98h] [rbp+38h] BYREF
  _OWORD *v20; // [rsp+A0h] [rbp+40h] BYREF

  v1 = 65538LL;
  if ( *((_DWORD *)this + 129) != 1 )
    v1 = 196610LL;
  inited = CDUIResourceManager::InitThread(&g_ImmersiveOpenWithDUILifetimeManager, v1, 0LL);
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
            goto LABEL_24;
          v18 = 0;
          v4 = (DirectUI::Element **)((char *)this + 80);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v18,
                     (struct DirectUI::Element **)this + 10);
          if ( inited < 0 )
            goto LABEL_24;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (char *)this + 448,
                     *v4,
                     (char *)this + 48);
          if ( inited < 0 )
            goto LABEL_24;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this, v5);
          if ( inited < 0 )
            goto LABEL_24;
          inited = DirectUI::Element::SetVisible(*v4, 1);
          if ( inited < 0 )
            goto LABEL_24;
          DirectUI::Element::EndDefer(*v4, v18);
          inited = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**((_QWORD **)this + 9) + 344LL))(
                     *((_QWORD *)this + 9),
                     *v4);
          if ( inited < 0 )
            goto LABEL_24;
          CImmersiveOpenWithUI::InitializeFocus(this);
          LODWORD(v15) = 0;
          v6 = 0LL;
          *(_QWORD *)&v16 = this;
          *((_QWORD *)&v16 + 1) = CImmersiveOpenWithUI::OnDismissCommand;
          v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v8 = 0LL;
          if ( v7 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v7);
            v6 = v7;
            *(_QWORD *)v7 = &off_18042EB50;
            v8 = v7;
            v7[1] = v16;
            *((_QWORD *)v7 + 4) = v15;
          }
          v20 = v6;
          if ( v8 )
            inited = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 9) + 168LL))(
                       *((_QWORD *)this + 9),
                       v6);
          else
            inited = -2147024882;
          if ( inited >= 0 )
          {
            LODWORD(v15) = 0;
            v9 = (__int64 *)*((_QWORD *)this + 9);
            v10 = 0LL;
            *(_QWORD *)&v17 = this;
            *((_QWORD *)&v17 + 1) = CImmersiveOpenWithUI::OnDestroyEvent;
            v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v12 = v11;
            if ( v11 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
              v10 = v12;
              *(_QWORD *)v12 = &off_18042EB50;
              v12[1] = v17;
              *((_QWORD *)v12 + 4) = v15;
            }
            v13 = *v9;
            v19 = v10;
            inited = (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v13 + 320))(v9, v10);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          if ( inited < 0 )
LABEL_24:
            DirectUI::Element::Destroy(*((DirectUI::Element **)this + 10), 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
