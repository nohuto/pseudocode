/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180108794
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180108730 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800AAA30 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHActivateContext @ 0x1800CACD0 (SHActivateContext.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F5878 (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1801044A8 (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801045D0 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18010471C (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3)
{
  struct DirectUI::Element *v4; // r14
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  int v11; // ebx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  CCIDGroupControl *v14; // rdx
  DirectUI::Element *v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rbx
  DirectUI::Element *v18; // rcx
  DirectUI::Element *v19; // rbx
  struct IAppControl *v20; // [rsp+30h] [rbp-50h] BYREF
  struct DirectUI::Element *v21; // [rsp+38h] [rbp-48h] BYREF
  CCIDGroupControl *v22; // [rsp+40h] [rbp-40h] BYREF
  struct DirectUI::DUIXmlParser *v23; // [rsp+48h] [rbp-38h] BYREF
  struct DirectUI::DUIXmlParser *v24; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &CommonFileDialog_PopulateControls_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v4 = (struct DirectUI::Element *)this;
  v6 = IUnknown_QueryService(
         this[26],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut);
  if ( v6 < 0 )
    goto LABEL_12;
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, v27);
  if ( v6 < 0 )
    goto LABEL_11;
  v6 = DUI_CreateParserFromResource(g_hinst, 25, (enum DEVICE_SCALE_FACTOR)1, v8, 0LL, &v24);
  if ( v6 < 0 )
    goto LABEL_10;
  v6 = DUI_CreateParserFromResource(g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, v9, 0LL, &v23);
  if ( v6 < 0 )
    goto LABEL_9;
  while ( (*(int (__fastcall **)(_QWORD, __int64, struct IAppControl **, _QWORD))(*(_QWORD *)v27[0] + 24LL))(
            v27[0],
            1LL,
            &v20,
            0LL) >= 0 )
  {
    v11 = 0;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 64LL))(v20) )
    {
      v4 = (struct DirectUI::Element *)this;
      v11 = 1;
    }
    if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 56LL))(v20) )
    {
      v22 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v24,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v22) < 0 )
        goto LABEL_40;
      CCIDGroupControl::SetAppControl(v22, v20);
      CCIDGroupControl::SetLabelId((LPVOID *)v22, L"Label");
      v12 = StrToID(L"Group");
      Descendent = DirectUI::Element::FindDescendent(v22, v12);
      v14 = v22;
      v15 = (DirectUI::Element *)this;
      v4 = Descendent;
      goto LABEL_37;
    }
    v21 = 0LL;
    if ( v11 )
    {
      DirectUI::DUIXmlParser::CreateElement(v23, L"cidhostedcontrol", 0LL, v4, 0LL, &v21);
      if ( !v21 )
        goto LABEL_40;
      v16 = StrToID(L"ControlHost");
      v17 = DirectUI::Element::FindDescendent(v21, v16);
      if ( (int)CAppControlHost::SetAppControl(v17, v20) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 72LL))(v20) )
          DirectUI::Element::SetLayoutPos(v21, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 80LL))(v20) == 1 )
          DirectUI::Element::SetActive(v17, 0);
        v14 = v21;
        goto LABEL_36;
      }
      v18 = v21;
    }
    else
    {
      if ( (int)CAppControlHost::Create(v4, 0LL, &v21) < 0 )
        goto LABEL_40;
      v19 = v21;
      if ( (int)CAppControlHost::SetAppControl(v21, v20) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 80LL))(v20) == 1 )
          DirectUI::Element::SetActive(v19, 0);
        DirectUI::Element::SetAbsorbsShortcut(v19, 1);
        v14 = v19;
LABEL_36:
        v15 = v4;
LABEL_37:
        DirectUI::Element::Add(v15, v14);
        goto LABEL_40;
      }
      v18 = v19;
    }
    DirectUI::Element::Destroy(v18, 1);
LABEL_40:
    (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  DirectUI::DUIXmlParser::Destroy(v23);
LABEL_9:
  DirectUI::DUIXmlParser::Destroy(v24);
LABEL_10:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27[0] + 16LL))(v27[0]);
LABEL_11:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_12:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &CommonFileDialog_PopulateControls_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  DirectUI::Element::AddListener(
    (DirectUI::Element *)this,
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)v6;
}
