/*
 * XREFs of ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180119BB8
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180119810 (-OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800763D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x180118EBC (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180118F14 (--$ActivateInstance@V-$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??0CExtensionListContextMenu@@QEAA@XZ @ 0x1801193BC (--0CExtensionListContextMenu@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z @ 0x1801196EC (-Attach@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@.c)
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180119CF8 (-_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180119D80 (-_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x180119E2C (-_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT.c)
 *     ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180119F40 (-_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x18011A4E0 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_HandleContextMenuEvent(
        CExtensionListContextMenuBehavior *this,
        const struct TileContextMenuEvent *a2)
{
  __int64 *v4; // rax
  CExtensionListContextMenu *v5; // rax
  volatile int *v6; // rax
  __int64 v7; // rbx
  volatile int *v8; // rdx
  struct Windows::UI::Popups::IPopupMenu *v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v11; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 32) && *((_QWORD *)a2 + 8) )
  {
    v9 = 0LL;
    v4 = (__int64 *)Windows::Internal::StringReference::StringReference(&v11, L"Windows.UI.Popups.PopupMenu");
    if ( (int)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IPopupMenu>>(
                *v4,
                (__int64 *)&v9) >= 0 )
    {
      v10 = 0LL;
      v5 = (CExtensionListContextMenu *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v5 )
      {
        v6 = (volatile int *)CExtensionListContextMenu::CExtensionListContextMenu(v5);
        Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(&v10, v6);
        v7 = v10;
        if ( v10 )
        {
          if ( (int)CExtensionListContextMenu::QueryContextMenu(
                      v10,
                      *((_QWORD *)a2 + 8),
                      *((unsigned int *)this + 9),
                      v9) >= 0
            && (int)CExtensionListContextMenuBehavior::_ShowMenu(this, v9, (const struct tagRECT *)a2 + 5) >= 0 )
          {
            switch ( *(_DWORD *)(v7 + 16) )
            {
              case 1:
                CExtensionListContextMenuBehavior::_PinElement(this, *((struct DirectUI::Element **)a2 + 1));
                break;
              case 2:
                CExtensionListContextMenuBehavior::_UnpinElement(this, *((struct DirectUI::Element **)a2 + 1));
                break;
              case 3:
                CExtensionListContextMenuBehavior::_HideElement(
                  (CExtensionListContextMenuBehavior *)(unsigned int)(*(_DWORD *)(v7 + 16) - 2),
                  *((struct DirectUI::Element **)a2 + 1));
                break;
            }
          }
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
            v7,
            v8);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
}
