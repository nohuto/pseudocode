/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800B66F4
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800B6AFC (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800625A4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800B6268 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1800B6F7C (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B7CF4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1800B7D54 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800B7DB8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800B8874 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x180384EA0 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1803B2040 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct CControlPanelTaskEnum *a3,
        enum TASKMATCH *a4,
        struct _ITEMIDLIST_RELATIVE ***a5)
{
  const unsigned __int16 *v6; // rdx
  bool v7; // zf
  int started; // ebx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v13; // r15
  HICON v14; // rdx
  HICON v15; // r12
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // r14
  _BYTE *v18; // r12
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rdx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  _QWORD *v23; // rdx
  struct DirectUI::Element *v24; // r14
  CControlPanelTaskEnum *v25; // r15
  CControlPanelTasks *v26; // r15
  int v27; // eax
  int AppletEnum; // eax
  const unsigned __int16 *v30; // rdx
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // r14
  _BYTE *v33; // rbx
  struct _ITEMIDLIST_RELATIVE **v34; // rcx
  int v35; // edx
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rcx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rax
  struct _ITEMIDLIST_RELATIVE **v42; // [rsp+48h] [rbp-B8h] BYREF
  CControlPanelTaskEnum *v43; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Layout *v44; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v46[4]; // [rsp+68h] [rbp-98h] BYREF
  char v47[74]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v48[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v49[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v44 = a4;
  v7 = *((_BYTE *)this + 292) == 0;
  v42 = 0LL;
  if ( v7 )
    v6 = L"AppletSectionSmall";
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 38),
              v6,
              0LL,
              0LL,
              &v45,
              (struct DirectUI::Element **)&v42);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v42, v45);
    if ( !IsAppThemed() )
    {
      v30 = L"section-hc";
      if ( !*((_BYTE *)this + 292) )
        v30 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v42, v30);
    }
    if ( *((_BYTE *)this + 290) && !*((_BYTE *)this + 289) && *((_BYTE *)this + 292) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v42, 0, 0, 0, 0);
    v11 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v11);
    v13 = Descendent;
    if ( !Descendent )
      goto LABEL_88;
    if ( *((_BYTE *)this + 292) )
      v14 = (HICON)*((_QWORD *)a2 + 258);
    else
      v14 = (HICON)*((_QWORD *)a2 + 259);
    v15 = v14;
    if ( v14 || (v14 = (HICON)*((_QWORD *)this + 40)) != 0LL )
      started = DUI_SetElementSharedIcon(Descendent, v14);
    if ( started >= 0 && !*((_BYTE *)this + 289) )
    {
      if ( *((_BYTE *)this + 290) )
      {
        if ( *((_BYTE *)this + 292) )
        {
          v31 = StrToID(L"iconPane");
          v32 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v31);
          if ( v32 )
          {
            started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, &v43);
            if ( started >= 0 )
              started = DirectUI::Element::SetLayout(v32, v43);
          }
        }
      }
    }
    if ( !v15 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, v13, a2, *((_BYTE *)this + 292));
    if ( started < 0 )
      goto LABEL_50;
    v16 = StrToID(L"name");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v16);
    if ( !v17 )
    {
LABEL_88:
      started = -2147467259;
      goto LABEL_50;
    }
    if ( !*((_BYTE *)this + 344) || (v18 = (char *)this + 289, *((_BYTE *)this + 289)) )
    {
      v33 = (char *)this + 289;
      if ( IsAppThemed() )
      {
        *((_DWORD *)v42 + 52) = 2;
        v34 = v42;
        v35 = *((_DWORD *)this + 87);
        *((_BYTE *)v42 + 337) = *v33;
        *((_DWORD *)v34 + 85) = v35;
      }
      *((_DWORD *)v17 + 52) = 2;
      v18 = (char *)this + 289;
      v36 = *((_DWORD *)this + 87);
      *((_BYTE *)v17 + 337) = *v33;
      *((_DWORD *)v17 + 85) = v36;
      *((_DWORD *)v13 + 52) = 2;
      v37 = *((_DWORD *)this + 87);
      *((_BYTE *)v13 + 337) = *v33;
      *((_DWORD *)v13 + 85) = v37;
      if ( *((_BYTE *)this + 290) && !*v33 )
      {
        if ( *((_BYTE *)this + 292) )
        {
          DirectUI::Element::SetClass(v17, L"largename");
          v38 = 50LL;
        }
        else
        {
          v38 = 25LL;
        }
        v39 = DirectUI::RelPixToPixel((DirectUI *)v38);
        DirectUI::Element::SetHeight((DirectUI::Element *)v42, v39);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v42 + 52) = 1;
      *((_DWORD *)v17 + 52) = 1;
      *((_DWORD *)v13 + 52) = 1;
    }
    started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), v42 + 27);
    if ( started >= 0 )
    {
      started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v17 + 27);
      if ( started >= 0 )
      {
        started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v13 + 27);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(v13, 43);
          started = DirectUI::Element::SetAccName(v17, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            *(_QWORD *)v46 = 0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, (unsigned __int64 *)&v43) < 0
              || (int)v43 <= 40
              || (memset_0(v47, 0, 0x52uLL), (int)StringCchCopyNW(v47, 41LL, (char *)a2, 0x25uLL) < 0)
              || (v40 = StringCchCopyNW((char *)v48, 4LL, (char *)v46, 3uLL), v19 = (unsigned __int16 *)v47, v40 < 0) )
            {
              v19 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v17, v19);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v49, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_34:
                v21 = StrToID(L"tasks");
                v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v21);
                v24 = v22;
                if ( !v22 && *((_BYTE *)this + 292) )
                  goto LABEL_50;
                v43 = 0LL;
                v25 = 0LL;
                if ( a3 )
                  goto LABEL_43;
                if ( *v18 )
                {
                  v41 = *((_QWORD *)this + 45);
                  if ( !v41 )
                    v41 = *((_QWORD *)this + 44);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v41,
                                 v44,
                                 &v43);
                  goto LABEL_41;
                }
                if ( *((_BYTE *)this + 344) )
                {
                  v26 = (CControlPanelTasks *)*((_QWORD *)this + 35);
                  started = 1;
                  v43 = 0LL;
                  v27 = _wtoi((const wchar_t *)a2 + 260);
                  if ( (unsigned int)v27 <= 0xB )
                  {
                    v23 = (_QWORD *)((char *)v26 + 8 * v27 + 8);
                    if ( *v23 )
                    {
                      AppletEnum = CControlPanelTasks::_CreateEnum(v26, 0LL, (__int64)&v43);
LABEL_41:
                      started = AppletEnum;
                    }
                  }
                }
                else
                {
                  if ( !*((_BYTE *)this + 290) )
                  {
                    AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                   *((_QWORD *)this + 35),
                                   (char *)a2 + 520,
                                   *((unsigned int *)this + 87),
                                   0LL,
                                   0LL,
                                   0LL,
                                   &v43);
                    goto LABEL_41;
                  }
                  if ( v22 )
                    DirectUI::Element::SetLayoutPos(v22, -3);
                  started = 1;
                }
                a3 = v43;
                v25 = v43;
                if ( started )
                {
LABEL_47:
                  if ( v25 && a3 )
                    CControlPanelTaskEnum::`scalar deleting destructor'(a3, (unsigned int)v23);
                  goto LABEL_50;
                }
LABEL_43:
                if ( !*((_BYTE *)this + 344) && !*v18
                  || (started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, &v44), started >= 0)
                  && (started = DirectUI::Element::SetLayout(v24, v44), started >= 0) )
                {
                  started = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v24);
                }
                goto LABEL_47;
              }
              DirectUI::Element::SetAccDesc(v17, v49);
              v20 = v49;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v17, (const unsigned __int16 *)a2);
              v20 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(v13, v20);
            goto LABEL_34;
          }
        }
      }
    }
  }
LABEL_50:
  *a5 = v42;
  return (unsigned int)started;
}
