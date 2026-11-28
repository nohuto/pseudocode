/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800B9F30
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x180055170 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800B9000 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18004D9E8 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18004E43C (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18005164C (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800531E8 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800535C8 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x18005C980 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800B9850 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800BA590 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800BA880 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800BA9D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800BAB78 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     _CalculateHashKey @ 0x1800BACD0 (_CalculateHashKey.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x1800BAD34 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(
        CDUIViewFrame *this,
        int (__fastcall ***a2)(struct IFrameLayoutDefinition *, GUID *, void **))
{
  char v4; // si
  __int64 v5; // rcx
  int UIFile; // r14d
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rcx
  int (__fastcall **v12)(struct IFrameLayoutDefinition *, GUID *, void **); // rax
  __int64 v13; // rdx
  struct DirectUI::DUIXmlParser *v14; // r8
  HWND Focus; // r13
  BOOL v16; // esi
  __int64 v17; // rdx
  BOOL v18; // eax
  DirectUI::DUIXmlParser *v19; // r12
  unsigned __int16 v20; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v22; // eax
  HINSTANCE v23; // rcx
  DirectUI::Element *ListviewHostElement; // rsi
  struct _DSA *v25; // rcx
  struct IUnknown *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  IUnknown *v29; // rcx
  unsigned __int16 v30; // ax
  __int64 v31; // r9
  bool v32; // [rsp+31h] [rbp-CFh] BYREF
  int v33; // [rsp+34h] [rbp-CCh]
  BOOL v34; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct DirectUI::Element *v37; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  DirectUI::Element *v40; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v41[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v42[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &ExplorerTemplates_ChangeNotify_Start);
  v4 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v40 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v41[0] = 0;
  DirectUI::Element::StartDefer(v40, v41);
  UIFile = ((__int64 (__fastcall *)(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **), struct IUnknown **))(*a2)[3])(
             a2,
             &v38);
  if ( UIFile >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v38, (unsigned __int16 **)&pv, &v32);
    if ( UIFile < 0 )
    {
LABEL_17:
      ((void (__fastcall *)(struct IUnknown *))v38->lpVtbl->Release)(v38);
      goto LABEL_18;
    }
    v33 = 0;
    v7 = CalculateHashKey(pv, 0LL);
    if ( v7 == *((_DWORD *)this + 69) || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v8 = *((_QWORD *)this + 14);
      if ( v8 && !*((_DWORD *)this + 72) )
      {
        v31 = *((_QWORD *)this + 38);
        v33 = 1;
        if ( !v31 )
          v31 = *((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView(this, v8, *((_QWORD *)this + 15), v31, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_10;
    }
    *((_DWORD *)this + 69) = v7;
    v12 = *a2;
    v33 = 1;
    ppvOut = 0LL;
    if ( (*v12)((struct IFrameLayoutDefinition *)a2, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString((const unsigned __int16 *)pv, v13, v14, &v37);
    if ( UIFile < 0 )
    {
LABEL_53:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (IUnknown *)ppvOut);
      v9 = ppvOut;
      ppvOut = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_10:
      if ( UIFile >= 0 )
      {
        if ( v32 )
        {
          EnableAnimations(v9);
          v4 = 1;
        }
        if ( v33 )
        {
          v29 = (IUnknown *)*((_QWORD *)this + 38);
          ppvOut = 0LL;
          if ( !v29 )
            v29 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v29, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              0LL);
          DUI_WalkIUnknownElements(
            *((struct DirectUI::Element **)this + 13),
            (void (*)(struct IUnknown *, __int64))DUI_SendInitializationToUnknown,
            0LL);
          if ( ppvOut )
          {
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              1LL);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        if ( *((_DWORD *)this + 46) )
          CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
      }
      CoTaskMemFree(pv);
      goto LABEL_17;
    }
    Focus = GetFocus();
    v34 = IsChild(*((HWND *)this + 9), Focus);
    v16 = v34;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IItemCollection>((__int64 *)this + 32);
    v17 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v17;
    v18 = CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 26);
    v19 = v37;
    if ( v18 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v37,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v37);
      if ( UIFile >= 0 )
      {
        v20 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v20);
        if ( Descendent )
        {
          v22 = DirectUI::DUIXmlParser::CreateElement(v19, L"FolderLayout", Descendent, 0LL, 0LL, &v37);
        }
        else
        {
          v30 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v30);
          if ( Descendent )
          {
LABEL_34:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v23, 0x955Au, v42) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v42) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((DirectUI::Element **)this - 2);
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v19, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v37) >= 0 )
            {
              DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 13),
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            v16 = v34;
            goto LABEL_43;
          }
          v22 = -2147467259;
        }
        if ( v22 >= 0 )
          goto LABEL_34;
      }
    }
    else
    {
      UIFile = -2147467259;
    }
LABEL_43:
    v25 = (struct _DSA *)*((_QWORD *)this + 27);
    if ( v25 )
    {
      g_pfn_DSA_DestroyCallback(v25, (PFNDAENUMCALLBACK)CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 27) = 0LL;
    }
    v26 = v38;
    *((_DWORD *)this + 34) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v26->lpVtbl->QueryInterface)(
           v26,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v39) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 24LL))(v39, (char *)this + 136);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v27 = *((_QWORD *)this + 14);
    if ( v27 )
    {
      v28 = *((_QWORD *)this + 38);
      if ( !v28 )
        v28 = *((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView(this, v27, *((_QWORD *)this + 15), v28, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v16 && IsChild(*((HWND *)this + 9), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v19);
    v4 = 0;
    goto LABEL_53;
  }
LABEL_18:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, &Shell32_DUIFrame_SendContentsChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, &Shell32_DUIFrame_SendFolderChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v40);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations(v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v10, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v40);
  return (unsigned int)UIFile;
}
