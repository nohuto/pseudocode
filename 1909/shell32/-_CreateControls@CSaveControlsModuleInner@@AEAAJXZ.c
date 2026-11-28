/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800F7B04
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1800F7AA0 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18004152C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     SHActivateContext @ 0x1800C1D68 (SHActivateContext.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1800F7EA0 (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x1800F7F10 (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1800F7F68 (-SetControlId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1800F7FC4 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x1800F810C (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x1800F8168 (--$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v6; // ebx
  HWND *v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  CCIDGroupControl *v13; // rbx
  struct IAppControl *v14; // rcx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rax
  CAppControlHost *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  CCIDGroupControl *v21; // rdi
  struct IAppControl *v22; // rcx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  CAppControlHost *v25; // rbx
  struct IAppControl *v27; // [rsp+30h] [rbp-40h] BYREF
  struct DirectUI::Element *v28; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  struct DirectUI::DUIXmlParser *v30; // [rsp+48h] [rbp-28h] BYREF
  struct IAppControl *v31; // [rsp+50h] [rbp-20h] BYREF
  int v32; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-10h] BYREF

  v4 = 1;
  v6 = DUI_CreateParserFromResource(g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v30);
  if ( v6 >= 0 )
  {
    v28 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v30, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)this, 0LL, &v28);
    v7 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    v6 = IUnknown_QueryService(
           this[25],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v32) < 0 || (v32 & 0x2000) == 0 )
        v4 = 0;
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v27) >= 0 )
      {
        v8 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v28, v8);
        v10 = (DirectUI::Element *)element_cast<CAppControlHost>(Descendent);
        v7 = (HWND *)v10;
        if ( v4 )
          DirectUI::Element::SetDirection(v10, 0);
        v11 = StrToID(L"SaveDialogFileName");
        v12 = DirectUI::Element::FindDescendent(v28, v11);
        v13 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v12);
        if ( (int)CAppControlHost::SetAppControl((CAppControlHost *)v7, v27) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v13, v27);
          CCIDGroupControl::SetLabelId(v13, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId(v13, L"FileNameControlHost");
        }
        v14 = v27;
        this[26] = (IUnknown *)v7;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v27) >= 0 )
      {
        v15 = StrToID(L"FileTypeControlHost");
        v16 = DirectUI::Element::FindDescendent(v28, v15);
        v17 = (DirectUI::Element *)element_cast<CAppControlHost>(v16);
        v18 = v17;
        if ( v4 )
          DirectUI::Element::SetDirection(v17, 0);
        v19 = StrToID(L"SaveDialogFileType");
        v20 = DirectUI::Element::FindDescendent(v28, v19);
        v21 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v20);
        if ( (int)CAppControlHost::SetAppControl(v18, v27) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v21, v27);
          CCIDGroupControl::SetLabelId(v21, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId(v21, L"FileTypeControlHost");
        }
        v22 = v27;
        this[27] = (IUnknown *)v18;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v31 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL))(ppvOut, &v31) >= 0 )
      {
        v23 = StrToID(L"FileProtectionControlHost");
        v24 = DirectUI::Element::FindDescendent(v28, v23);
        v25 = (CAppControlHost *)element_cast<CAppControlHost>(v24);
        CAppControlHost::SetAppControl(v25, v31);
        this[28] = (IUnknown *)v25;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      v6 = DirectUI::Element::Add((DirectUI::Element *)this, v28);
      if ( v6 >= 0 )
        SetFocus(v7[26]);
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
    DirectUI::DUIXmlParser::Destroy(v30);
  }
  return (unsigned int)v6;
}
