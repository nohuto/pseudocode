/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180448FEC
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044AE20 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800121C4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18001D218 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800CA34C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1802CA254 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802CA464 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x180448190 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18044A4B8 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x18044AEDC (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18052BD7C (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  BOOL v2; // esi
  int v3; // ebx
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::HWNDElement *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // r15
  __int64 v23; // rcx
  unsigned int v24; // ebx
  unsigned __int16 v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // r14
  __int64 v28; // rax
  __int64 v29; // rcx
  struct DirectUI::Value *v30; // rbx
  const struct DirectUI::PropertyInfo *v31; // rax
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  int v34; // ebx
  HWND v35; // rcx
  void *v37; // [rsp+28h] [rbp-29h]
  LPVOID v38; // [rsp+38h] [rbp-19h] BYREF
  struct DirectUI::Element *v39; // [rsp+40h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-1h] BYREF
  DirectUI::Value *v42; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v43; // [rsp+60h] [rbp+Fh] BYREF
  int v44[3]; // [rsp+68h] [rbp+17h]
  __int64 v45; // [rsp+74h] [rbp+23h]
  __int64 v46; // [rsp+7Ch] [rbp+2Bh]
  int v47; // [rsp+84h] [rbp+33h]
  int v48; // [rsp+88h] [rbp+37h]

  v2 = 1;
  v3 = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 37), 1, 0, 0LL, &v41);
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)this + 160);
    pv = 0LL;
    v5 = v4 - *((_DWORD *)this + 166);
    *(_DWORD *)(*((_QWORD *)this + 60) + 84LL) = v5;
    CoTaskMemFree(pv);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v4 != 1) + 33204, &pv, v4) >= 0 )
      SetWindowTextW(*((HWND *)this + 37), (LPCWSTR)pv);
    v39 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
    v3 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v39);
    if ( v3 >= 0 )
    {
      v7 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v39);
      *((_QWORD *)this + 36) = v7;
      DirectUI::HWNDElement::SetParentSizeControl(v7, 1);
      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 36), 1);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 36), 1);
      v8 = StrToID(L"eltGlobalSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      *((_QWORD *)this + 38) = element_cast<CheckboxElement>((__int64)Descendent);
      v10 = StrToID(L"eltGlobalDestinationCheckbox");
      v11 = DirectUI::Element::FindDescendent(this, v10);
      *((_QWORD *)this + 39) = element_cast<CheckboxElement>((__int64)v11);
      v12 = StrToID(L"eltScroll");
      v13 = DirectUI::Element::FindDescendent(this, v12);
      *((_QWORD *)this + 41) = element_cast<DirectUI::ScrollViewer>((__int64)v13);
      v14 = StrToID(L"eltTopSpacer");
      *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v14);
      v15 = StrToID(L"eltBottomSpacer");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v15);
      v16 = StrToID(L"eltTileArea");
      *((_QWORD *)this + 44) = DirectUI::Element::FindDescendent(this, v16);
      v17 = StrToID(L"Continue");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v17);
      v18 = StrToID(L"eltSkipCheckbox");
      v19 = DirectUI::Element::FindDescendent(this, v18);
      *((_QWORD *)this + 48) = element_cast<CheckboxElement>((__int64)v19);
      v20 = StrToID(L"eltHeaderDetails");
      v21 = DirectUI::Element::FindDescendent(this, v20);
      v44[1] = 33190;
      v22 = v21;
      v44[0] = -1;
      v45 = -1LL;
      v44[2] = 33210;
      v46 = -1LL;
      v23 = *((int *)this + 130);
      v38 = 0LL;
      v48 = 33210;
      v47 = 33211;
      v24 = v44[v23];
      CoTaskMemFree(0LL);
      v3 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             v24,
             v25,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v37,
             (char *)&v38);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::Element::SetContentString(v22, (const unsigned __int16 *)v38);
        if ( v3 >= 0 )
        {
          v43 = 0LL;
          CoTaskMemFree(0LL);
          v3 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v5 != 1), &v43, v5);
          if ( v3 >= 0 )
          {
            v26 = StrToID(L"eltSkipCheckboxLabel");
            v27 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 48), v26);
            v3 = DirectUI::Element::SetContentString(v27, (const unsigned __int16 *)v43);
            if ( v3 >= 0 )
            {
              if ( *((_DWORD *)this + 160) == *((_DWORD *)this + 166) )
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 48), 0);
              v28 = *(_QWORD *)v27;
              v42 = 0LL;
              if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(v28 + 24))(v27, &v42) )
              {
                v30 = v42;
                v31 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v29);
                DirectUI::Element::SetValue(*((DirectUI::Element **)this + 48), v31, 1, v30);
              }
              v3 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
              CValuePtr::Release(&v42);
            }
          }
          CoTaskMemFree(v43);
        }
      }
      CoTaskMemFree(v38);
      if ( v3 >= 0 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 36), 1);
        v32 = StrToID(L"Cancel");
        v33 = DirectUI::Element::FindDescendent(this, v32);
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v33 + 168LL))(v33);
      }
    }
    DirectUI::Element::EndDefer(this, v41);
    CoTaskMemFree(pv);
    if ( v3 >= 0 )
    {
      if ( IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse() )
      {
        v34 = 1;
      }
      else
      {
        v2 = 0;
        v34 = 0;
      }
      DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 48), v2);
      *(_DWORD *)(*((_QWORD *)this + 60) + 80LL) = v34;
      v3 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v2);
    }
  }
  v35 = (HWND)*((_QWORD *)this + 37);
  if ( v3 < 0 )
    EndDialog(v35, 3LL);
  else
    ShowWindow(v35, 5);
  return 0LL;
}
