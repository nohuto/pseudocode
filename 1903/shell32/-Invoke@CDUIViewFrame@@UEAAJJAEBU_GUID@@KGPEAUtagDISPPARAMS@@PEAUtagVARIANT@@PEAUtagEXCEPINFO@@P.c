/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800712A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180068680 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800714B4 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180072220 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180072CC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800804F4 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::Invoke(
        CDUIViewFrame *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  __int16 v7; // bx
  HRESULT Window; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  __int64 v19; // rcx
  void (__fastcall *v20)(struct IUnknown *); // rdx
  struct DirectUI::Element *v21; // rcx
  const WCHAR *v22; // r8
  HRESULT v23; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  PWSTR ppszBuf; // [rsp+38h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-10h] BYREF

  HIBYTE(v7) = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  Window = 0;
  if ( a2 <= 207 )
  {
    if ( a2 == 207 )
    {
      *((_DWORD *)this + 67) = 0;
      CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
      if ( !*((_DWORD *)this + 66) )
      {
        *((_DWORD *)this + 64) = 1;
        goto LABEL_10;
      }
      if ( *((_DWORD *)this + 67) )
        goto LABEL_10;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v19, &Shell32_DUIFrame_SendContentsChanged_Info);
      v20 = DUI_SendContentsChangedToUnknown;
      goto LABEL_30;
    }
    v15 = a2 - 198;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( !*((_DWORD *)this + 72) )
        {
          Window = IUnknown_GetWindow(*((IUnknown **)this + 7), &phwnd);
          if ( Window >= 0 )
          {
            Window = SHGetIDListFromObject(*((IUnknown **)this + 11), &ppidl);
            if ( Window >= 0 )
            {
              Window = GetLayoutDefinitionAllowRedirect(0LL, ppidl, phwnd, (char *)this + 136, &ppszBuf);
              if ( Window >= 0 )
              {
                Window = CDUIViewFrame::SetLayoutDefinition(
                           (CDUIViewFrame *)((char *)this - 24),
                           (struct IFrameLayoutDefinition *)ppszBuf);
                (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
              }
              CoTaskMemFree(ppidl);
            }
          }
        }
        goto LABEL_10;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
          goto LABEL_10;
        }
        if ( v18 != 4 )
          goto LABEL_9;
        goto LABEL_37;
      }
      v20 = (void (__fastcall *)(struct IUnknown *))DUI_SendSelectionChangedToUnknown;
    }
    else
    {
      v20 = (void (__fastcall *)(struct IUnknown *))DUI_SendCloseBannerToUnknown;
    }
LABEL_44:
    v21 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
    goto LABEL_31;
  }
  v10 = a2 - 212;
  if ( !v10 || (v11 = v10 - 3) == 0 )
  {
LABEL_37:
    Window = CDUIViewFrame::QueryService(
               (IUnknown **)this + 1,
               (const struct _GUID *)&SID_PerLayoutPropertyBag,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (void **)&ppidl);
    if ( Window < 0 )
      goto LABEL_10;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
    goto LABEL_39;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 65) = 1;
      goto LABEL_10;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(this, &Shell32_DUIFrame_SendFolderChanged_Info);
    v20 = (void (__fastcall *)(struct IUnknown *))DUI_SendFolderChangedToUnknown;
LABEL_30:
    v21 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_31:
    DUI_WalkIUnknownElements(v21, (void (*)(struct IUnknown *, __int64))v20, 0LL);
    goto LABEL_10;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 2 )
    {
LABEL_9:
      Window = -2147352573;
      goto LABEL_10;
    }
    v20 = (void (__fastcall *)(struct IUnknown *))DUI_SendSelectedItemChangedToUnknown;
    goto LABEL_44;
  }
  Window = CDUIViewFrame::QueryService(
             (IUnknown **)this + 1,
             (const struct _GUID *)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&ppidl);
  if ( Window >= 0 )
  {
    ppszBuf = 0LL;
    v22 = 0LL;
    if ( a6 && a6->rgvarg )
    {
      v23 = VariantToStringAlloc(a6->rgvarg, &ppszBuf);
      v22 = ppszBuf;
      Window = v23;
    }
    else
    {
      Window = -2147467259;
    }
    if ( Window >= 0 )
    {
      PSPropertyBag_WriteStr((IPropertyBag *)ppidl, L"SearchText", v22);
      CoTaskMemFree(ppszBuf);
    }
LABEL_39:
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
  }
LABEL_10:
  if ( a7 )
  {
    a7->vt = 11;
    LOBYTE(v7) = Window < 0;
    a7->iVal = v7 - 1;
  }
  return (unsigned int)Window;
}
