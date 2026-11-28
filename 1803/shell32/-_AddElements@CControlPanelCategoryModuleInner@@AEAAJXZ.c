/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800B6AFC
 * Callers:
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x1800B71B0 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800B7220 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800B7698 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180383E90 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803849D8 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     DSA_Sort @ 0x180057740 (DSA_Sort.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800B6268 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800B63AC (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800B66F4 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800B7DB8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800B85DC (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x180383AC0 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180384574 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x180384738 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x180384908 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180384C4C (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1803B2040 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1803F6B50 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA *v1; // r12
  int Element; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  int v6; // ecx
  char v7; // bl
  char v8; // si
  char v9; // di
  char v10; // al
  __int64 v11; // rax
  int *v12; // rcx
  int v13; // ebx
  int v14; // ebx
  DirectUI::DUIXmlParser *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  struct CControlPanelLink *v19; // rcx
  char v20; // al
  struct _DSA *v21; // rbx
  struct _DSA *v22; // rdi
  struct _DSA *v23; // rsi
  struct _DSA *v24; // r14
  struct _DSA *v25; // r15
  int v26; // eax
  int v27; // r14d
  INT_PTR v28; // r15
  int v29; // r12d
  CControlPanelTaskEnum *v30; // rcx
  INT_PTR v31; // rdx
  struct DirectUI::Element *Ptr; // rcx
  unsigned int v33; // edx
  char v34; // al
  struct CControlPanelLink *v35; // rdx
  DirectUI::Element *v36; // rcx
  int *v38; // rcx
  int v39; // ebx
  int v40; // r12d
  int v41; // esi
  int v42; // r15d
  int *v43; // rdx
  int v44; // ebx
  int v45; // edi
  const struct tagSIZE *Extent; // rax
  int v47; // eax
  int v48; // r15d
  int v49; // ecx
  __int64 v50; // rcx
  int v51; // r8d
  int v52; // eax
  DirectUI::DUIXmlParser *v53; // rcx
  int v54; // eax
  struct DirectUI::Element *v55; // rdx
  unsigned __int16 v56; // ax
  __int64 v57; // rdi
  DirectUI::Element **v58; // rbx
  DirectUI::DUIXmlParser *v59; // rcx
  int *v60; // rdx
  DirectUI::DUIXmlParser *v61; // rcx
  unsigned __int16 v62; // ax
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rdx
  struct _DSA *v68; // rcx
  __int64 v69; // rcx
  int *ItemPtr; // rax
  _WORD *v71; // rax
  const unsigned __int16 *v72; // rdx
  __int64 v73; // rax
  unsigned __int16 v74; // ax
  struct DirectUI::Element **v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  struct DirectUI::Element *Parent; // rax
  bool v82; // zf
  const unsigned __int16 *v83; // rdx
  __int64 v84; // rcx
  unsigned __int16 v85; // ax
  DirectUI::Element *v86; // rax
  char v87; // [rsp+48h] [rbp-C0h]
  int v88; // [rsp+4Ch] [rbp-BCh]
  int v89; // [rsp+50h] [rbp-B8h]
  int v90; // [rsp+54h] [rbp-B4h] BYREF
  struct CControlPanelLink *v91; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v92; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v93; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v94; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v95; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v96; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v97; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v98; // [rsp+90h] [rbp-78h] BYREF
  struct DirectUI::Element *v99; // [rsp+98h] [rbp-70h] BYREF
  CControlPanelTaskEnum *v100; // [rsp+A0h] [rbp-68h] BYREF
  struct CControlPanelLink *pitem; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v102[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v103; // [rsp+2B0h] [rbp+1A8h]
  bool v104; // [rsp+2B8h] [rbp+1B0h] BYREF
  CControlPanelCategoryModuleInner *v105; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v106; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v107[6]; // [rsp+2D0h] [rbp+1C8h]
  DirectUI::Element *v108; // [rsp+2E8h] [rbp+1E0h] BYREF
  DirectUI::Element *v109; // [rsp+2F0h] [rbp+1E8h]

  v1 = 0LL;
  v105 = this;
  v106 = 0;
  DirectUI::Element::StartDefer(this, &v106);
  if ( *((_BYTE *)this + 288) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_52;
  if ( *((_QWORD *)this + 51) )
  {
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 51),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 256) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 51) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  v6 = *((_DWORD *)this + 87);
  *((_BYTE *)this + 289) = *((_QWORD *)this + 44) != 0LL;
  *((_BYTE *)this + 290) = v6 == 0;
  if ( v6 || (v7 = 1, (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref()) )
    v7 = 0;
  v8 = *((_BYTE *)this + 290);
  *((_BYTE *)this + 291) = v7;
  if ( !v8 || (v9 = *((_BYTE *)this + 289)) != 0 || v7 )
  {
    v9 = *((_BYTE *)this + 289);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  *((_BYTE *)this + 292) = v10;
  if ( v10 )
    v11 = *((_QWORD *)this + 41);
  else
    v11 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 40) = v11;
  v97 = 0LL;
  v90 = 0;
  *(_QWORD *)v107 = 0LL;
  memset_0(&v108, 0, 0x28uLL);
  if ( v9 )
  {
    if ( *((_BYTE *)this + 288) )
    {
      v38 = *(int **)(*((_QWORD *)this + 33) + 16LL);
      if ( v38 )
      {
        v39 = *v38;
LABEL_111:
        v88 = v39;
LABEL_113:
        v61 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
        v97 = 0LL;
        v89 = DirectUI::DUIXmlParser::CreateElement(v61, L"AppletPanel", Descendent, 0LL, 0LL, &v97);
        Element = v89;
        if ( v89 < 0 )
          goto LABEL_52;
        v62 = StrToID(L"AppletContentPanel");
        v97 = DirectUI::Element::FindDescendent(v97, v62);
        goto LABEL_23;
      }
    }
LABEL_112:
    v88 = 0;
    goto LABEL_113;
  }
  if ( *((_BYTE *)this + 344) )
  {
    if ( *((_BYTE *)this + 288) )
    {
      v12 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      v14 = v13 - 1;
    }
    else
    {
      v14 = 0;
    }
    v15 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
    v88 = v14;
    v99 = 0LL;
    v107[0] = v14 / 2;
    Element = DirectUI::DUIXmlParser::CreateElement(v15, L"HomePagePanel", Descendent, 0LL, 0LL, &v99);
    if ( Element < 0 )
      goto LABEL_52;
    v16 = StrToID(L"PanelLeft");
    v108 = DirectUI::Element::FindDescendent(v99, v16);
    v17 = StrToID(L"PanelRight");
    v18 = DirectUI::Element::FindDescendent(v99, v17);
    v109 = v18;
    if ( !v108 || !v18 )
      Element = -2147467259;
    if ( Element < 0 )
      goto LABEL_52;
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v99);
    Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 35));
    v89 = Element;
    goto LABEL_23;
  }
  if ( !v8 )
  {
    if ( *((_BYTE *)this + 288) )
    {
      v60 = *(int **)(*((_QWORD *)this + 33) + 8LL * *((int *)this + 87) + 32);
      if ( v60 )
      {
        v39 = *v60;
        goto LABEL_111;
      }
    }
    goto LABEL_112;
  }
  v40 = DirectUI::RelPixToPixel((DirectUI *)(v7 != 0 ? 250 : 240));
  v41 = DirectUI::RelPixToPixel((DirectUI *)0xA);
  v42 = DirectUI::RelPixToPixel((DirectUI *)0xD);
  if ( *((_BYTE *)this + 288) && (v43 = *(int **)(*((_QWORD *)this + 33) + 32LL)) != 0LL )
    v44 = *v43;
  else
    v44 = 0;
  v88 = v44;
  if ( v44 )
  {
    v45 = 0;
    Extent = DirectUI::Element::GetExtent(Descendent, &v100);
    if ( Extent )
    {
      v47 = Extent->cx - v42 - v41;
      if ( v47 > 0 )
        v45 = v47;
    }
    if ( v100 )
      DirectUI::Value::Release(v100);
    if ( v45 )
    {
      v48 = 5;
      v49 = 5;
      if ( v45 / v40 < 5 )
        v49 = v45 / v40;
      if ( v49 >= 1 )
      {
        if ( v45 / v40 < 5 )
          v48 = v45 / v40;
      }
      else
      {
        v48 = 1;
      }
      v90 = v48;
    }
    else
    {
      v48 = v90;
      v44 = 0;
      v88 = 0;
    }
    if ( v48 > 0 )
    {
      v50 = 0LL;
      v51 = v48 + v44 - 1;
      do
      {
        v52 = v51--;
        v107[v50++] = v52 / v48;
      }
      while ( v50 < v48 );
    }
  }
  else
  {
    v48 = 0;
  }
  v53 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  v98 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(v53, L"AllItemsPanel", Descendent, 0LL, 0LL, &v98);
  if ( Element < 0 )
    goto LABEL_52;
  v54 = DirectUI::Element::AddListener(
          v98,
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 256) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v55 = v98;
  Element = v54;
  v89 = v54;
  if ( v54 >= 0 )
    *((_QWORD *)this + 51) = v98;
  CControlPanelCategoryModuleInner::_AddViewByButton(this, v55);
  v56 = StrToID(L"AllItemsContentPanel");
  v98 = DirectUI::Element::FindDescendent(v98, v56);
  if ( v44 && v48 > 0 )
  {
    v57 = 0LL;
    v58 = &v108;
    while ( Element >= 0 )
    {
      v59 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
      *v58 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(v59, L"AllItemsColumn", 0LL, 0LL, 0LL, v58);
      v89 = Element;
      if ( Element >= 0 )
      {
        DirectUI::Element::SetWidth(*v58, v40);
        Element = DirectUI::Element::Add(v98, *v58);
        v89 = Element;
      }
      ++v57;
      ++v58;
      if ( v57 >= v48 )
        goto LABEL_107;
    }
    goto LABEL_52;
  }
LABEL_107:
  v1 = 0LL;
LABEL_23:
  if ( Element < 0 )
    goto LABEL_52;
  v20 = *((_BYTE *)this + 289);
  v99 = 0LL;
  v21 = 0LL;
  v96 = 0LL;
  v22 = 0LL;
  v92 = 0LL;
  v23 = 0LL;
  v93 = 0LL;
  v24 = 0LL;
  v94 = 0LL;
  v25 = 0LL;
  v95 = 0LL;
  if ( v20 && v88 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v96, 0LL);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v99, v63);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v92, v64);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v93, v65);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v94, v66);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v95, v67);
    v21 = v96;
    v22 = v99;
    v23 = v92;
    v24 = v93;
    v25 = v94;
    v1 = v95;
  }
  else if ( *((_BYTE *)this + 290) && !v20 )
  {
    v68 = (struct _DSA *)*((_QWORD *)this + 53);
    if ( v68 )
      g_pfn_DSA_DeleteAllItems(v68);
    else
      *((_QWORD *)this + 53) = g_pfn_DSA_Create(528, 80);
    v19 = v108;
    if ( v108 )
      *((_QWORD *)this + 58) = DirectUI::Element::GetParent(v108);
  }
  v26 = v88;
  if ( v88 > 0 )
  {
    v27 = v90;
    v28 = 0LL;
    v29 = 0;
    while ( !*((_BYTE *)this + 289) )
    {
      if ( *((_BYTE *)this + 344) )
      {
        v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
LABEL_31:
        v31 = v28;
LABEL_32:
        Ptr = (struct DirectUI::Element *)g_pfn_DPA_GetPtr(*((HDPA *)v30 + 2), v31);
        goto LABEL_33;
      }
      v69 = *((int *)this + 87);
      v100 = (CControlPanelTaskEnum *)*((_QWORD *)this + 33);
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)v100 + v69 + 4), v29);
      if ( ItemPtr )
      {
        v31 = *ItemPtr;
        v30 = v100;
        goto LABEL_32;
      }
      Ptr = 0LL;
LABEL_33:
      v98 = Ptr;
      v104 = 0;
      v87 = 0;
      v90 = 0;
      v100 = 0LL;
      if ( *((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 417) && (v71 = (_WORD *)*((_QWORD *)this + 44), *v71 == 42) && !v71[1] )
        {
          v104 = 1;
        }
        else
        {
          v72 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( !v72 )
            v72 = (const unsigned __int16 *)*((_QWORD *)this + 44);
          if ( CControlPanelAppletList::AppletMatchesQuery(Ptr, v72, *((struct ICondition **)this + 46), &v104) )
          {
            if ( !v104 )
              v87 = 1;
          }
          else
          {
            v73 = *((_QWORD *)this + 45);
            if ( !v73 )
              v73 = *((_QWORD *)this + 44);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)v98 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v73,
                                 &v90,
                                 &v100) )
              goto LABEL_45;
          }
        }
      }
      v91 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  v98,
                  v100,
                  (enum TASKMATCH *)&v90,
                  (struct _ITEMIDLIST_RELATIVE ***)&v91) < 0 )
      {
        v19 = v91;
        goto LABEL_41;
      }
      v34 = *((_BYTE *)this + 289);
      if ( !*((_BYTE *)this + 344) || v34 )
      {
        if ( *((_BYTE *)this + 290) )
        {
          if ( !v34 )
          {
            DirectUI::Element::Add(*(&v108 + v29 % v27), v91);
            if ( *((_QWORD *)this + 53) && (int)StringCchCopyW((char *)&pitem, 260LL, (char *)v98) >= 0 )
            {
              *((_BYTE *)v91 + 344) = 1;
              v74 = StrToID(L"name");
              v103 = DirectUI::Element::FindDescendent(v91, v74);
              *((_BYTE *)v103 + 344) = 1;
              DSA_InsertItem(*((HDSA *)this + 53), 0x7FFFFFFF, &pitem);
            }
            goto LABEL_40;
          }
LABEL_147:
          pitem = v91;
          if ( (int)StringCchCopyW((char *)v102, 260LL, (char *)v98 + 520) < 0 )
          {
            DirectUI::Element::Destroy(v91, 1);
          }
          else
          {
            if ( v104 )
            {
              v75 = &v96;
            }
            else if ( (v90 & 8) != 0 )
            {
              v75 = &v99;
            }
            else if ( (v90 & 4) != 0 )
            {
              v75 = &v92;
            }
            else if ( (v90 & 2) != 0 )
            {
              v75 = &v93;
            }
            else if ( v87 )
            {
              v75 = &v94;
            }
            else
            {
              v75 = &v95;
            }
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v75, &pitem);
          }
          goto LABEL_40;
        }
        if ( v34 )
          goto LABEL_147;
        v35 = v91;
        v36 = v97;
      }
      else
      {
        v35 = v91;
        if ( v29 >= v107[0] )
          v36 = v109;
        else
          v36 = v108;
      }
      DirectUI::Element::Add(v36, v35);
LABEL_40:
      v19 = 0LL;
LABEL_41:
      if ( v19 )
        DirectUI::Element::Destroy(v19, 1);
      if ( v100 )
        CControlPanelTaskEnum::`scalar deleting destructor'(v100, v33);
LABEL_45:
      v26 = v88;
      ++v29;
      ++v28;
      if ( v29 >= v88 )
      {
        v23 = v92;
        v24 = v93;
        v25 = v94;
        v1 = v95;
        goto LABEL_47;
      }
    }
    v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 33);
    goto LABEL_31;
  }
LABEL_47:
  if ( *((_BYTE *)this + 289) && v26 )
  {
    if ( v21 )
      g_pfn_DSA_Sort(v21, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v22 )
      g_pfn_DSA_Sort(v22, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v23 )
      g_pfn_DSA_Sort(v23, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v24 )
      g_pfn_DSA_Sort(v24, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v25 )
      g_pfn_DSA_Sort(v25, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v1 )
      g_pfn_DSA_Sort(v1, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v19, &v96, v97);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v76, &v99, v97);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v77, &v92, v97);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v78, &v93, v97);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v79, &v94, v97);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v80, &v95, v97);
    CDSA_Base<HWND__ *>::Destroy(&v96);
    CDSA_Base<HWND__ *>::Destroy(&v99);
    CDSA_Base<HWND__ *>::Destroy(&v92);
    CDSA_Base<HWND__ *>::Destroy(&v93);
    CDSA_Base<HWND__ *>::Destroy(&v94);
    CDSA_Base<HWND__ *>::Destroy(&v95);
  }
  if ( !*((_BYTE *)this + 288) || !*((_BYTE *)this + 289) && *((_BYTE *)this + 344) )
  {
    Element = v89;
    goto LABEL_52;
  }
  if ( (!v97 || DirectUI::Element::HasChildren(v97)) && (!v108 || DirectUI::Element::HasChildren(v108)) )
  {
    Element = v89;
LABEL_190:
    if ( *((_BYTE *)this + 289) )
      CControlPanelCategoryModuleInner::_AddHelpLink(this, v97);
    goto LABEL_52;
  }
  if ( !*((_BYTE *)this + 290) || *((_BYTE *)this + 289) )
    Parent = v97;
  else
    Parent = DirectUI::Element::GetParent(v108);
  v82 = *((_BYTE *)this + 289) == 0;
  v83 = L"NoResultsPanel";
  v100 = 0LL;
  if ( v82 )
    v83 = L"NoAppletsPanel";
  Element = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 38), v83, Parent, 0LL, 0LL, &v100);
  if ( *((_BYTE *)this + 289) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v84, &Shell32_ControlPanel_Search_NoResults);
    goto LABEL_190;
  }
LABEL_52:
  if ( *((_BYTE *)this + 288) )
    ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
  if ( !*((_BYTE *)this + 290) || *((_BYTE *)this + 289) )
  {
    if ( *((_BYTE *)this + 416) && !*((_BYTE *)this + 344) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 416) = 0;
    }
  }
  else
  {
    v85 = StrToID(L"AllItemsContentPanel");
    v86 = DirectUI::Element::FindDescendent(this, v85);
    if ( v86 && !DirectUI::Element::GetKeyWithin(v86) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v105);
  return (unsigned int)Element;
}
