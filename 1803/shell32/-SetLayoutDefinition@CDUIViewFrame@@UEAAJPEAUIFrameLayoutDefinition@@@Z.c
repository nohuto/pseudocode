/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800746C8 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800747F0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026F80 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180026FE0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0 (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x18006B4A8 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180074BBC (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180074E60 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x180075368 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x180075E08 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x180075E7C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x180075F90 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x1800761BC (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800762F8 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     _CalculateHashKey @ 0x18008DE70 (_CalculateHashKey.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18009EC98 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800A0708 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800A6BD0 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  char v4; // r14
  int (*v5)(CCommonLayoutDefinition *__hidden, struct IUnknown **); // rax
  int LayoutDefinition; // eax
  __int64 v7; // rcx
  int UIFile; // esi
  int v9; // eax
  CDefView *v10; // rdx
  void (*Release)(void); // rax
  __int64 v12; // rcx
  int (__fastcall **v14)(struct IFrameLayoutDefinition *, GUID *, void **); // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  HWND Focus; // r13
  BOOL v18; // r14d
  __int64 v19; // rdx
  BOOL v20; // eax
  DirectUI::DUIXmlParser *v21; // r12
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rdi
  unsigned __int16 v24; // ax
  HINSTANCE v25; // rcx
  int v26; // r9d
  DirectUI::Element *ListviewHostElement; // r14
  struct _DSA *v28; // rcx
  struct IUnknown *v29; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT v31; // eax
  CDefView *v32; // rdx
  IUnknown *v33; // r9
  void *v34; // rcx
  IUnknown *v35; // rcx
  int v36; // eax
  IUnknown *v37; // r9
  bool v38; // [rsp+31h] [rbp-CFh] BYREF
  int v39; // [rsp+34h] [rbp-CCh]
  BOOL v40; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v43; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Element *v44; // [rsp+58h] [rbp-A8h] BYREF
  void *v45; // [rsp+60h] [rbp-A0h] BYREF
  DirectUI::Element *v46; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v47[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v48[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &ExplorerTemplates_ChangeNotify_Start);
  v4 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v46 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v47[0] = 0;
  DirectUI::Element::StartDefer(v46, v47);
  v5 = *(int (**)(CCommonLayoutDefinition *__hidden, struct IUnknown **))(*(_QWORD *)a2 + 24LL);
  if ( v5 == CCommonLayoutDefinition::GetLayoutDefinition )
    LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(a2, &v43);
  else
    LayoutDefinition = ((__int64 (__fastcall *)(struct IFrameLayoutDefinition *, struct IUnknown **))v5)(a2, &v43);
  UIFile = LayoutDefinition;
  if ( LayoutDefinition >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v43, (unsigned __int16 **)&pv, &v38);
    if ( UIFile < 0 )
    {
LABEL_19:
      Release = (void (*)(void))v43->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v43);
      else
        Release();
      goto LABEL_21;
    }
    v39 = 0;
    v9 = CalculateHashKey(pv, 0LL);
    if ( v9 == *((_DWORD *)this + 69) || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v10 = (CDefView *)*((_QWORD *)this + 14);
      if ( v10 && !*((_DWORD *)this + 72) )
      {
        v37 = (IUnknown *)*((_QWORD *)this + 38);
        v39 = 1;
        if ( !v37 )
          v37 = (IUnknown *)*((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView((__int64)this, v10, *((HWND *)this + 15), v37, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_12;
    }
    *((_DWORD *)this + 69) = v9;
    v14 = *(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2;
    v39 = 1;
    ppvOut = 0LL;
    if ( (*v14)(a2, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v15, v16, &v44);
    if ( UIFile < 0 )
    {
LABEL_57:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v34 = ppvOut;
      ppvOut = 0LL;
      if ( v34 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
LABEL_12:
      if ( UIFile >= 0 )
      {
        if ( v38 )
        {
          EnableAnimations();
          v4 = 1;
        }
        if ( v39 )
        {
          v35 = (IUnknown *)*((_QWORD *)this + 38);
          ppvOut = 0LL;
          if ( !v35 )
            v35 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v35, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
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
      goto LABEL_19;
    }
    Focus = GetFocus();
    v40 = IsChild(*((HWND *)this + 9), Focus);
    v18 = v40;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 32);
    v19 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v19;
    v20 = CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 26);
    v21 = v44;
    if ( v20 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v44,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v44);
      if ( UIFile >= 0 )
      {
        v22 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v22);
        if ( Descendent )
        {
          v36 = DirectUI::DUIXmlParser::CreateElement(v21, L"FolderLayout", Descendent, 0LL, 0LL, &v44);
        }
        else
        {
          v24 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v24);
          if ( Descendent )
            goto LABEL_36;
          v36 = -2147467259;
        }
        if ( v36 >= 0 )
        {
LABEL_36:
          if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
            && (int)HrLoadString(v25, 0x955Au, v48, v26) >= 0
            && (int)DirectUI::Element::SetAccName(Descendent, v48) >= 0
            && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
          {
            DirectUI::Element::SetAccessible(Descendent, 1);
          }
          ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
          if ( ListviewHostElement
            && (int)DirectUI::DUIXmlParser::CreateElement(v21, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v44) >= 0 )
          {
            DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
          }
          DUI_WalkIUnknownElements(
            Descendent,
            (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
            (IUnknown *)this - 2);
          DUI_WalkIUnknownElements(
            *((struct DirectUI::Element **)this + 13),
            (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
            (IUnknown *)this - 2);
          v18 = v40;
        }
      }
    }
    else
    {
      UIFile = -2147467259;
    }
    v28 = (struct _DSA *)*((_QWORD *)this + 27);
    if ( v28 )
    {
      g_pfn_DSA_DestroyCallback(v28, (PFNDAENUMCALLBACK)CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 27) = 0LL;
    }
    v29 = v43;
    *((_DWORD *)this + 34) = 1;
    QueryInterface = v29->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      v31 = CStreamWithLayoutType::QueryInterface(
              (CStreamWithLayoutType *)v29,
              &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
              &v45);
    else
      v31 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
              v29,
              &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
              &v45);
    if ( v31 >= 0 )
    {
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)v45 + 24LL))(v45, (char *)this + 136);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v45 + 16LL))(v45);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v32 = (CDefView *)*((_QWORD *)this + 14);
    if ( v32 )
    {
      v33 = (IUnknown *)*((_QWORD *)this + 38);
      if ( !v33 )
        v33 = (IUnknown *)*((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView((__int64)this, v32, *((HWND *)this + 15), v33, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v18 && IsChild(*((HWND *)this + 9), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v21);
    v4 = 0;
    goto LABEL_57;
  }
LABEL_21:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v7, &Shell32_DUIFrame_SendContentsChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v7, &Shell32_DUIFrame_SendFolderChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v46);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v46);
  return (unsigned int)UIFile;
}
