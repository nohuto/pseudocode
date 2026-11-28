/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF588
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A3FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1800AB1A0 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1801DC214 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801E1C24 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801E3948 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801E3E74 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803ABE08 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803C93D0 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  __int64 v1; // rdx
  int inited; // ebx
  __int64 *v4; // rsi
  _QWORD *v5; // rax
  _OWORD *v6; // rsi
  _OWORD *v7; // rbx
  __int64 v8; // r15
  _QWORD *v9; // rax
  _OWORD *v10; // r14
  _OWORD *v11; // rbx
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int128 v14; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+40h] [rbp-20h]
  unsigned int v16; // [rsp+90h] [rbp+30h] BYREF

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
            goto LABEL_30;
          v4 = (__int64 *)((char *)this + 80);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v16,
                     (struct DirectUI::Element **)this + 10);
          if ( inited < 0 )
            goto LABEL_30;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (__int64)this + 448,
                     *v4,
                     (__int64)this + 48);
          if ( inited < 0 )
            goto LABEL_30;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_30;
          inited = DirectUI::Element::SetVisible((DirectUI::Element *)*v4, 1);
          if ( inited < 0 )
            goto LABEL_30;
          DirectUI::Element::EndDefer((DirectUI::Element *)*v4, v16);
          inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 344LL))(
                     *((_QWORD *)this + 9),
                     *v4);
          if ( inited < 0 )
            goto LABEL_30;
          CImmersiveOpenWithUI::InitializeFocus(this);
          LODWORD(v13) = 0;
          *(_QWORD *)&v14 = this;
          *((_QWORD *)&v14 + 1) = CImmersiveOpenWithUI::OnDismissCommand;
          v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v6 = 0LL;
          v7 = v5;
          if ( v5 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v5);
            v6 = v7;
            *(_QWORD *)v7 = &off_180423C18;
            v7[1] = v14;
            *((_QWORD *)v7 + 4) = v13;
            v7 = 0LL;
          }
          if ( v7 )
            operator delete(v7);
          if ( v6 )
            inited = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 9) + 168LL))(
                       *((_QWORD *)this + 9),
                       v6);
          else
            inited = -2147024882;
          if ( inited >= 0 )
          {
            LODWORD(v13) = 0;
            v8 = *((_QWORD *)this + 9);
            *(_QWORD *)&v15 = this;
            *((_QWORD *)&v15 + 1) = CImmersiveOpenWithUI::OnDestroyEvent;
            v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v10 = 0LL;
            v11 = v9;
            if ( v9 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v9);
              v10 = v11;
              *(_QWORD *)v11 = &off_180423C18;
              v11[1] = v15;
              *((_QWORD *)v11 + 4) = v13;
              v11 = 0LL;
            }
            if ( v11 )
              operator delete(v11);
            inited = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v8 + 320LL))(v8, v10);
            if ( v10 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
          }
          if ( v6 )
            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( inited < 0 )
LABEL_30:
            DirectUI::Element::Destroy(*((DirectUI::Element **)this + 10), 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
