/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800DD3BC
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800DCEE8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800DD860 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1800DD8C4 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1800DD940 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800DDF38 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800DF938 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1803F19C0 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18041C43C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        HDSA *a3,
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
  HICON v15; // r13
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // r14
  _BYTE *v18; // r13
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rdx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  struct DirectUI::Element *v23; // r14
  void *v24; // r15
  CControlPanelTasks *v25; // r15
  int v26; // eax
  int AppletEnum; // eax
  const unsigned __int16 *v29; // rdx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // r14
  _BYTE *v32; // rbx
  int v33; // edx
  struct _ITEMIDLIST_RELATIVE **v34; // rcx
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  struct _ITEMIDLIST_RELATIVE **v41; // [rsp+48h] [rbp-B8h] BYREF
  void *lpMem; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Layout *v43; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v45[4]; // [rsp+68h] [rbp-98h] BYREF
  char v46[74]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v47[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v48[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v43 = a4;
  v7 = *((_BYTE *)this + 300) == 0;
  v41 = 0LL;
  if ( v7 )
    v6 = L"AppletSectionSmall";
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              v6,
              0LL,
              0LL,
              &v44,
              (struct DirectUI::Element **)&v41);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v41, v44);
    if ( !IsAppThemed() )
    {
      v29 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
        v29 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v41, v29);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v41, 0, 0, 0, 0);
    v11 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v41, v11);
    v13 = Descendent;
    if ( !Descendent )
      goto LABEL_90;
    if ( *((_BYTE *)this + 300) )
      v14 = (HICON)*((_QWORD *)a2 + 258);
    else
      v14 = (HICON)*((_QWORD *)a2 + 259);
    v15 = v14;
    if ( v14 || (v14 = (HICON)*((_QWORD *)this + 41)) != 0LL )
      started = DUI_SetElementSharedIcon(Descendent, v14);
    if ( started >= 0 && !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 298) )
      {
        if ( *((_BYTE *)this + 300) )
        {
          v30 = StrToID(L"iconPane");
          v31 = DirectUI::Element::FindDescendent((DirectUI::Element *)v41, v30);
          if ( v31 )
          {
            started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)&lpMem);
            if ( started >= 0 )
              started = DirectUI::Element::SetLayout(v31, (struct DirectUI::Layout *)lpMem);
          }
        }
      }
    }
    if ( !v15 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, v13, a2, *((_BYTE *)this + 300));
    if ( started < 0 )
      goto LABEL_52;
    v16 = StrToID(L"name");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)v41, v16);
    if ( !v17 )
    {
LABEL_90:
      started = -2147467259;
      goto LABEL_52;
    }
    if ( !*((_BYTE *)this + 352) || (v18 = (char *)this + 297, *((_BYTE *)this + 297)) )
    {
      v32 = (char *)this + 297;
      if ( IsAppThemed() )
      {
        *((_DWORD *)v41 + 54) = 2;
        v34 = v41;
        v33 = *((_DWORD *)this + 89);
        *((_BYTE *)v41 + 345) = *v32;
        *((_DWORD *)v34 + 87) = v33;
      }
      *((_DWORD *)v17 + 54) = 2;
      v18 = (char *)this + 297;
      v35 = *((_DWORD *)this + 89);
      *((_BYTE *)v17 + 345) = *v32;
      *((_DWORD *)v17 + 87) = v35;
      *((_DWORD *)v13 + 54) = 2;
      v36 = *((_DWORD *)this + 89);
      *((_BYTE *)v13 + 345) = *v32;
      *((_DWORD *)v13 + 87) = v36;
      if ( *((_BYTE *)this + 298) && !*v32 )
      {
        if ( *((_BYTE *)this + 300) )
        {
          DirectUI::Element::SetClass(v17, L"largename");
          v37 = 50LL;
        }
        else
        {
          v37 = 25LL;
        }
        v38 = DirectUI::RelPixToPixel((DirectUI *)v37, v33);
        DirectUI::Element::SetHeight((DirectUI::Element *)v41, v38);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v41 + 54) = 1;
      *((_DWORD *)v17 + 54) = 1;
      *((_DWORD *)v13 + 54) = 1;
    }
    started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), v41 + 28);
    if ( started >= 0 )
    {
      started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v17 + 28);
      if ( started >= 0 )
      {
        started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v13 + 28);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(v13, 43);
          started = DirectUI::Element::SetAccName(v17, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            *(_QWORD *)v45 = 0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, (unsigned __int64 *)&lpMem) < 0
              || (int)lpMem <= 40
              || (memset_0(v46, 0, 0x52uLL), (int)StringCchCopyNW(v46, 41LL, (char *)a2, 0x25uLL) < 0)
              || (v39 = StringCchCopyNW((char *)v47, 4LL, (char *)v45, 3uLL), v19 = (unsigned __int16 *)v46, v39 < 0) )
            {
              v19 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v17, v19);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v48, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_34:
                v21 = StrToID(L"tasks");
                v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)v41, v21);
                v23 = v22;
                if ( !v22 && *((_BYTE *)this + 300) )
                  goto LABEL_52;
                lpMem = 0LL;
                v24 = 0LL;
                if ( a3 )
                  goto LABEL_43;
                if ( *v18 )
                {
                  v40 = *((_QWORD *)this + 46);
                  if ( !v40 )
                    v40 = *((_QWORD *)this + 45);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v40,
                                 v43,
                                 &lpMem);
                  goto LABEL_41;
                }
                if ( *((_BYTE *)this + 352) )
                {
                  v25 = (CControlPanelTasks *)*((_QWORD *)this + 36);
                  lpMem = 0LL;
                  started = 1;
                  v26 = _wtoi((const wchar_t *)a2 + 260);
                  if ( (unsigned int)v26 <= 0xB && *((_QWORD *)v25 + v26 + 1) )
                  {
                    AppletEnum = CControlPanelTasks::_CreateEnum(v25, 0LL, (__int64)&lpMem);
LABEL_41:
                    started = AppletEnum;
                  }
                }
                else
                {
                  if ( !*((_BYTE *)this + 298) )
                  {
                    AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                   *((_QWORD *)this + 36),
                                   (char *)a2 + 520,
                                   *((unsigned int *)this + 89),
                                   0LL,
                                   0LL,
                                   0LL,
                                   &lpMem);
                    goto LABEL_41;
                  }
                  if ( v22 )
                    DirectUI::Element::SetLayoutPos(v22, -3);
                  started = 1;
                }
                a3 = (HDSA *)lpMem;
                v24 = lpMem;
                if ( started )
                {
LABEL_47:
                  if ( v24 && a3 )
                  {
                    if ( *a3 )
                    {
                      g_pfn_DSA_DestroyCallback(*a3, CControlPanelTaskEnum::_DestroyTaskCB, 0LL);
                      *a3 = 0LL;
                    }
                    CZeroInitNew::operator delete(a3);
                  }
                  goto LABEL_52;
                }
LABEL_43:
                if ( !*((_BYTE *)this + 352) && !*v18
                  || (started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, &v43), started >= 0)
                  && (started = DirectUI::Element::SetLayout(v23, v43), started >= 0) )
                {
                  started = CControlPanelCategoryModuleInner::_AddTasks(this, (struct CControlPanelTaskEnum *)a3, v23);
                }
                goto LABEL_47;
              }
              DirectUI::Element::SetAccDesc(v17, v48);
              v20 = v48;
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
LABEL_52:
  *a5 = v41;
  return (unsigned int)started;
}
