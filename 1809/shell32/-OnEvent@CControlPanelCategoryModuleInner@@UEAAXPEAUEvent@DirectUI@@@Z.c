/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F07A0
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800B7F10 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800DCEE8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800E0AF0 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18011F0D8 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029594C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180295CA0 (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802F0EC0 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x1802F0FA8 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034EE38 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x1803EFB84 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F122C (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F13D4 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803F1468 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z @ 0x1803F166C (-_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803F171C (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F1794 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z @ 0x1803F18A4 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtag.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804E526C (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804E5354 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        DirectUI::Element **a2)
{
  unsigned int v2; // r15d
  unsigned __int16 ID; // bx
  __int16 v6; // ax
  struct DirectUI::Element *v7; // rcx
  bool IsRTL; // al
  unsigned int v9; // ecx
  struct DirectUI::IClassInfo *v10; // rbx
  __int64 v11; // r8
  DirectUI::Element *v12; // rbx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // ecx
  CControlPanelCategoryModuleInner *v16; // rcx
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  CControlPanelCategoryModuleInner *v21; // rcx
  LPITEMIDLIST v22; // rax
  UINT DoubleClickTime; // eax
  unsigned int v24; // eax
  UINT v25; // eax
  unsigned int v26; // r8d
  int v27; // eax
  const struct tagSIZE *Extent; // rax
  struct DirectUI::IClassInfo *v29; // rbx
  DirectUI::Element *v30; // rbx
  __int64 v31; // r9
  DirectUI::DUIXmlParser **v32; // rbx
  enum DEVICE_SCALE_FACTOR v33; // r8d
  DirectUI::DUIXmlParser **v34; // rbx
  LPVOID pv[2]; // [rsp+40h] [rbp-59h] BYREF
  BYTE pbData[16]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v37; // [rsp+60h] [rbp-39h]
  __int128 v38; // [rsp+70h] [rbp-29h]
  unsigned __int16 *v39[2]; // [rsp+80h] [rbp-19h]
  bool v40[16]; // [rsp+90h] [rbp-9h]
  __int128 v41; // [rsp+A0h] [rbp+7h]
  BYTE pbHash[8]; // [rsp+B0h] [rbp+17h] BYREF
  unsigned int v43; // [rsp+B8h] [rbp+1Fh]
  int v44; // [rsp+BCh] [rbp+23h]

  v2 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    pv[0] = (LPVOID)DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
    {
      if ( DirectUI::Element::GetAccRole(*a2) == 16 )
      {
        if ( !DirectUI::Element::GetKeyWithin(this) )
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_59;
      }
      ID = DirectUI::Element::GetID(*a2);
      v6 = StrToID(L"ActionButton");
      v7 = *a2;
      if ( ID == v6 )
      {
        if ( (int)DUI_GetElementScreenBounds(v7, (LPPOINT)pbHash) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL(this);
          v9 = *(_DWORD *)pbHash;
          HIDWORD(pv[0]) = v44;
          if ( IsRTL )
            v9 = v43;
          LODWORD(pv[0]) = v9;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, (struct tagPOINT *)pv);
        }
        goto LABEL_59;
      }
      if ( !v7 )
        goto LABEL_73;
      v10 = CControlPanelLink::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7) != v10 )
        goto LABEL_73;
      v12 = *a2;
      if ( *((_DWORD *)a2 + 8) != 1 || *((_BYTE *)this + 400) )
        goto LABEL_73;
      *((_BYTE *)a2 + 16) = 1;
      v13 = *((_DWORD *)v12 + 54);
      *(_DWORD *)pbHash = 0;
      v14 = (unsigned int)(v13 - 1);
      if ( (_DWORD)v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = (CControlPanelCategoryModuleInner *)(unsigned int)(v15 - 1);
          if ( (_DWORD)v16 )
          {
            if ( (_DWORD)v16 == 1 )
              CControlPanelCategoryModuleInner::_SearchHelp(v16, *((const unsigned __int16 **)v12 + 42));
            else
              *((_BYTE *)a2 + 16) = 0;
            goto LABEL_73;
          }
          v17 = *((_OWORD *)v12 + 16);
          v18 = *((_OWORD *)v12 + 18);
          *(_OWORD *)pbData = *((_OWORD *)v12 + 15);
          v19 = *((_OWORD *)v12 + 17);
          v37 = v17;
          v38 = v19;
          *(_OWORD *)v39 = v18;
          v20 = *((_OWORD *)v12 + 20);
          *(_OWORD *)v40 = *((_OWORD *)v12 + 19);
          v41 = v20;
          if ( !(_QWORD)v18 || !*(_WORD *)v18 )
            goto LABEL_73;
          pv[0] = 0LL;
          CTasksFolder::CreateAppletOrTaskPidl(
            0,
            0,
            0LL,
            (const struct CONTROLPANELTASK *)pbData,
            0LL,
            (struct _ITEMID_CHILD **)pv);
          CControlPanelTasks::ExecuteTask(
            *((IUnknown **)this + 27),
            v39[0],
            v40[0],
            (const struct _ITEMID_CHILD *)pv[0],
            0);
          CoTaskMemFree(pv[0]);
          HashData(pbData, 0x10u, pbHash, 4u);
        }
        else
        {
          CControlPanelLink::AdjustAppletPidlForCategoryView(v12);
          if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
                 v21,
                 *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 28)) )
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 28));
          }
          else
          {
            v22 = ILClone(*((LPCITEMIDLIST *)v12 + 28));
            *((_QWORD *)this + 51) = v22;
            if ( v22
              && (DoubleClickTime = GetDoubleClickTime(), SetTimer(*((HWND *)this + 49), 0x101uLL, DoubleClickTime, 0LL)) )
            {
              *((_BYTE *)this + 400) = 1;
            }
            else
            {
              CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 28));
              CoTaskMemFree(*((LPVOID *)this + 51));
              *((_QWORD *)this + 51) = 0LL;
            }
          }
          CPL_AddToRecentDocsByPidl(*((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 29));
          v2 = 0;
          CPL_GetHashedAppletId(*((LPCITEMIDLIST *)v12 + 28), pbHash);
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          McTemplateU0(v14, (__int64)&PerfTrack_ControlPanel_CategoryNavigation_Start, v11);
        CControlPanelCategoryModuleInner::_Navigate(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 28));
        v2 = 1;
        if ( (int)CPL_GetCategoryOfPage(*((LPCITEMIDLIST *)v12 + 28), (enum tagCPCAT *)pv) >= 0 )
        {
          v24 = *(_DWORD *)pbHash;
          if ( LODWORD(pv[0]) != -1 )
            v24 = (unsigned int)pv[0];
          *(_DWORD *)pbHash = v24;
        }
        v25 = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 49), 0x100uLL, v25, 0LL) )
          *((_BYTE *)this + 400) = 1;
      }
      if ( *((_BYTE *)this + 297) )
      {
        v26 = 103;
      }
      else if ( *((_BYTE *)this + 352) )
      {
        v26 = 101;
      }
      else
      {
        v26 = 100;
        if ( !*((_BYTE *)this + 298) )
          v26 = *((_DWORD *)this + 89);
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v26);
    }
    else
    {
      pv[0] = (LPVOID)DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
      {
        v27 = *((_DWORD *)a2 + 10);
        LODWORD(pv[0]) = *((_DWORD *)a2 + 9);
        HIDWORD(pv[0]) = v27;
        if ( SLODWORD(pv[0]) <= 0 )
        {
          pv[0] = (LPVOID)0x500000005LL;
          if ( !*((_BYTE *)this + 298) || DirectUI::Element::GetAccRole(*a2) != 16 )
          {
            Extent = DirectUI::Element::GetExtent(*a2, (struct DirectUI::Value **)pbHash);
            if ( Extent )
              HIDWORD(pv[0]) = Extent->cy / 2;
            if ( *(_QWORD *)pbHash )
              DirectUI::Value::Release(*(DirectUI::Value **)pbHash);
          }
        }
        if ( *a2 )
        {
          if ( (int)DUI_GetMouseEventAbsolutePos(*a2, (const struct tagPOINT *)pv, (struct tagPOINT *)pv) >= 0 )
          {
            v29 = CControlPanelLink::Class;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)*a2 + 280LL))(*a2) == v29 )
            {
              v30 = *a2;
              if ( *((_DWORD *)*a2 + 54) == 2 )
              {
                CControlPanelLink::AdjustAppletPidlForCategoryView(*a2);
                CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                  this,
                  *((const struct _ITEMIDLIST_ABSOLUTE **)v30 + 28),
                  (struct tagPOINT *)pv);
LABEL_59:
                *((_BYTE *)a2 + 16) = 1;
              }
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (pv[0] = DirectUI::HWNDElement::ThemeChange, operator==((__int64 (__fastcall **)(char *))pv, a2 + 1)) )
  {
    v32 = (DirectUI::DUIXmlParser **)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v32);
      *v32 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                g_hinst,
                0x18u,
                (enum DEVICE_SCALE_FACTOR)1,
                v31,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 39) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v32, this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v34 = (DirectUI::DUIXmlParser **)((char *)this + 320);
    if ( *((_QWORD *)this + 40) )
    {
      DirectUI::DUIXmlParser::Destroy(*v34);
      *v34 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                g_hinst,
                0x3Cu,
                v33,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 40,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 27)) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(*v34, this);
  }
  else if ( !*((_DWORD *)a2 + 5) && (DirectUI::Element *)AddElementsUID == a2[1] )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_73:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
