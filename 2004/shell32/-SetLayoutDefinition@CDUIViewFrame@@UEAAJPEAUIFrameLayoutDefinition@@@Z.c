/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C3BE0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180034850 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800CFBD0 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800AD9D0 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800B7270 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B81DC (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800BA40C (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800BBEA0 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800BBEE4 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C424C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800C427C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800C43D0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800C46C4 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800C4810 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     _CalculateHashKey @ 0x1800C4990 (_CalculateHashKey.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x1800C49F4 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x1800D7078 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(
        CDUIViewFrame *this,
        struct IFrameLayoutDefinition *a2,
        __int64 a3)
{
  char v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  int UIFile; // r14d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rdx
  struct DirectUI::DUIXmlParser *v15; // r8
  HWND Focus; // r13
  BOOL v17; // r15d
  __int64 v18; // rdx
  int v19; // eax
  DirectUI::DUIXmlParser *v20; // r12
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rbx
  int v24; // eax
  HINSTANCE v25; // rcx
  DirectUI::Element *ListviewHostElement; // r15
  struct _DSA *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  void *v30; // rcx
  IUnknown *v31; // rcx
  DirectUI::Element *v32; // rbx
  unsigned __int16 v33; // ax
  __int64 v34; // r9
  bool v35; // [rsp+31h] [rbp-CFh] BYREF
  int v36; // [rsp+34h] [rbp-CCh]
  BOOL v37; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct DirectUI::Element *v40; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v41; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v44[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v45[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ExplorerTemplates_ChangeNotify_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v44);
  v5 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v42 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v43 = 0;
  DirectUI::Element::StartDefer(v42, &v43);
  UIFile = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(
             a2,
             &v41);
  if ( UIFile >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v41, (unsigned __int16 **)&pv, &v35);
    if ( UIFile < 0 )
    {
LABEL_17:
      ((void (__fastcall *)(struct IUnknown *))v41->lpVtbl->Release)(v41);
      goto LABEL_18;
    }
    v36 = 0;
    v9 = CalculateHashKey(pv, 0LL);
    if ( v9 == *((_DWORD *)this + 69) || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v10 = *((_QWORD *)this + 14);
      if ( v10 && !*((_DWORD *)this + 72) )
      {
        v36 = 1;
        v34 = *((_QWORD *)this + 38);
        if ( !v34 )
          v34 = *((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView(this, v10, *((_QWORD *)this + 15), v34, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_10;
    }
    *((_DWORD *)this + 69) = v9;
    v36 = 1;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString((const unsigned __int16 *)pv, v14, v15, &v40);
    if ( UIFile < 0 )
    {
LABEL_53:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (IUnknown *)ppvOut);
      v30 = ppvOut;
      ppvOut = 0LL;
      if ( v30 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
LABEL_10:
      if ( UIFile >= 0 )
      {
        if ( v35 )
        {
          EnableAnimations();
          v5 = 1;
        }
        if ( v36 )
        {
          ppvOut = 0LL;
          v31 = (IUnknown *)*((_QWORD *)this + 38);
          if ( !v31 )
            v31 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v31, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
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
    v17 = IsChild(*((HWND *)this + 9), Focus);
    v37 = v17;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IShellView>((__int64 *)this + 32);
    v18 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v18;
    v19 = CDSA_Base<MODULEENTRY>::Create();
    v20 = v40;
    if ( v19 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v40,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v40);
      if ( UIFile >= 0 )
      {
        v21 = (DirectUI::Element *)*((_QWORD *)this + 13);
        v22 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v21, v22);
        if ( Descendent )
        {
          v24 = DirectUI::DUIXmlParser::CreateElement(v20, L"FolderLayout", Descendent, 0LL, 0LL, &v40);
        }
        else
        {
          v32 = (DirectUI::Element *)*((_QWORD *)this + 13);
          v33 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v32, v33);
          if ( Descendent )
          {
LABEL_34:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v25, 0x955Au, v45) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v45) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v20, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v40) >= 0 )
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
            v17 = v37;
            goto LABEL_43;
          }
          v24 = -2147467259;
        }
        if ( v24 >= 0 )
          goto LABEL_34;
      }
    }
    else
    {
      UIFile = -2147467259;
    }
LABEL_43:
    v27 = (struct _DSA *)*((_QWORD *)this + 27);
    if ( v27 )
    {
      g_pfn_DSA_DestroyCallback(v27, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 27) = 0LL;
    }
    *((_DWORD *)this + 34) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v41->lpVtbl->QueryInterface)(
           v41,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           v44) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v44[0] + 24LL))(v44[0], (char *)this + 136);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v44[0] + 16LL))(v44[0]);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v28 = *((_QWORD *)this + 14);
    if ( v28 )
    {
      v29 = *((_QWORD *)this + 38);
      if ( !v29 )
        v29 = *((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView(this, v28, *((_QWORD *)this + 15), v29, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v17 && IsChild(*((HWND *)this + 9), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v20);
    v5 = 0;
    goto LABEL_53;
  }
LABEL_18:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        &Shell32_DUIFrame_SendContentsChanged_Info,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v44);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        &Shell32_DUIFrame_SendFolderChanged_Info,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v44);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v42);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v5 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &ExplorerTemplates_ChangeNotify_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v44);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v42);
  return (unsigned int)UIFile;
}
