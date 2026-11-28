/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180254610
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802548B8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F85CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1800FFBAC (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180250FE0 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180256DD8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180258FF4 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180259610 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803EE748 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803EF2D0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180414F5C (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  int inited; // ebx
  __int64 *v3; // rsi
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  __int64 v6; // r15
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-20h]
  __int128 v13; // [rsp+40h] [rbp-20h]
  unsigned int v14; // [rsp+90h] [rbp+30h] BYREF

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
            goto LABEL_22;
          v14 = 0;
          v3 = (__int64 *)((char *)this + 80);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v14,
                     (struct DirectUI::Element **)this + 10);
          if ( inited < 0 )
            goto LABEL_22;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (__int64)this + 448,
                     *v3,
                     (__int64)this + 48);
          if ( inited < 0 )
            goto LABEL_22;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_22;
          inited = DirectUI::Element::SetVisible((DirectUI::Element *)*v3, 1);
          if ( inited < 0 )
            goto LABEL_22;
          DirectUI::Element::EndDefer((DirectUI::Element *)*v3, v14);
          inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 344LL))(
                     *((_QWORD *)this + 9),
                     *v3);
          if ( inited < 0 )
            goto LABEL_22;
          CImmersiveOpenWithUI::InitializeFocus(this);
          LODWORD(v11) = 0;
          *(_QWORD *)&v12 = this;
          *((_QWORD *)&v12 + 1) = CImmersiveOpenWithUI::OnDismissCommand;
          v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v5 = v4;
          if ( v4 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v4);
            *v5 = &off_180463CB8;
            *((_OWORD *)v5 + 1) = v12;
            v5[4] = v11;
            inited = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 9) + 168LL))(
                       *((_QWORD *)this + 9),
                       v5);
          }
          else
          {
            inited = -2147024882;
            v5 = 0LL;
          }
          if ( inited >= 0 )
          {
            LODWORD(v11) = 0;
            v6 = *((_QWORD *)this + 9);
            *(_QWORD *)&v13 = this;
            *((_QWORD *)&v13 + 1) = CImmersiveOpenWithUI::OnDestroyEvent;
            v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v8 = 0LL;
            v9 = v7;
            if ( v7 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v7);
              v8 = v9;
              *v9 = &off_180463CB8;
              *((_OWORD *)v9 + 1) = v13;
              v9[4] = v11;
            }
            inited = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 320LL))(v6, v8);
            if ( v8 )
              (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
          }
          if ( v5 )
            (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
          if ( inited < 0 )
LABEL_22:
            DirectUI::Element::Destroy(*((DirectUI::Element **)this + 10), 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
