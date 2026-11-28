/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800DCEE8
 * Callers:
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E007C (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E0380 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x1800E5430 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F07A0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803F1468 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_DeleteAllItems @ 0x180030910 (DSA_DeleteAllItems.c)
 *     DSA_Sort @ 0x180030C30 (DSA_Sort.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18004D000 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18007C624 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800DD3BC (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800DDBA4 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800DDC78 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800DDF38 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800DF1E8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x1803F0338 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803F0F7C (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x1803F118C (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x1803F1384 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803F171C (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18041C43C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180465658 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA *v1; // r12
  int Element; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  int v6; // ecx
  char v7; // di
  char v8; // si
  char v9; // bl
  char v10; // al
  __int64 v11; // rax
  int v12; // edx
  int *v13; // rcx
  int v14; // ebx
  int v15; // ebx
  DirectUI::DUIXmlParser *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  struct CControlPanelLink *v20; // rcx
  char v21; // al
  struct _DSA *v22; // rbx
  struct _DSA *v23; // rdi
  struct _DSA *v24; // rsi
  struct _DSA *v25; // r14
  struct _DSA *v26; // r15
  int v27; // eax
  int v28; // r14d
  INT_PTR v29; // r15
  int v30; // r12d
  CControlPanelTaskEnum *v31; // rcx
  INT_PTR v32; // rdx
  struct DirectUI::Element *Ptr; // rcx
  unsigned int v34; // edx
  char v35; // al
  struct CControlPanelLink *v36; // rdx
  DirectUI::Element *v37; // rcx
  int *v39; // rcx
  int v40; // ebx
  int v41; // r12d
  int v42; // edx
  int v43; // esi
  int v44; // edx
  int v45; // r15d
  int *v46; // rdx
  int v47; // ebx
  int v48; // edi
  const struct tagSIZE *Extent; // rax
  int v50; // eax
  int v51; // r15d
  int v52; // ecx
  __int64 v53; // rcx
  int v54; // r8d
  int v55; // eax
  DirectUI::DUIXmlParser *v56; // rcx
  int v57; // eax
  struct DirectUI::Element *v58; // rdx
  unsigned __int16 v59; // ax
  __int64 v60; // rsi
  DirectUI::Element **v61; // rbx
  DirectUI::DUIXmlParser *v62; // rcx
  int *v63; // rdx
  DirectUI::DUIXmlParser *v64; // rcx
  unsigned __int16 v65; // ax
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rdx
  struct _DSA *v71; // rcx
  __int64 v72; // rcx
  int *ItemPtr; // rax
  _WORD *v74; // rax
  const unsigned __int16 *v75; // rdx
  __int64 v76; // rax
  unsigned __int16 v77; // ax
  struct DirectUI::Element **v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  struct DirectUI::Element *Parent; // rax
  bool v85; // zf
  const unsigned __int16 *v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  unsigned __int16 v89; // ax
  DirectUI::Element *v90; // rax
  int v91; // [rsp+48h] [rbp-C0h]
  char v92; // [rsp+4Ch] [rbp-BCh]
  int v93; // [rsp+50h] [rbp-B8h]
  int v94; // [rsp+54h] [rbp-B4h] BYREF
  struct CControlPanelLink *v95; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v96; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v97; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v98; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v99; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v100; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v101; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v102; // [rsp+90h] [rbp-78h] BYREF
  struct DirectUI::Element *v103; // [rsp+98h] [rbp-70h] BYREF
  CControlPanelTaskEnum *v104; // [rsp+A0h] [rbp-68h] BYREF
  struct CControlPanelLink *pitem; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v106[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v107; // [rsp+2B0h] [rbp+1A8h]
  bool v108; // [rsp+2B8h] [rbp+1B0h] BYREF
  CControlPanelCategoryModuleInner *v109; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v110; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v111[6]; // [rsp+2D0h] [rbp+1C8h]
  DirectUI::Element *v112; // [rsp+2E8h] [rbp+1E0h] BYREF
  DirectUI::Element *v113; // [rsp+2F0h] [rbp+1E8h]

  v1 = 0LL;
  v109 = this;
  v110 = 0;
  DirectUI::Element::StartDefer(this, &v110);
  if ( *((_BYTE *)this + 296) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_52;
  if ( *((_QWORD *)this + 52) )
  {
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 52),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 52) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  v6 = *((_DWORD *)this + 89);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  *((_BYTE *)this + 298) = v6 == 0;
  if ( v6 || (v7 = 1, (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref()) )
    v7 = 0;
  v8 = *((_BYTE *)this + 298);
  *((_BYTE *)this + 299) = v7;
  if ( !v8 || (v9 = *((_BYTE *)this + 297)) != 0 || v7 )
  {
    v9 = *((_BYTE *)this + 297);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  *((_BYTE *)this + 300) = v10;
  if ( v10 )
    v11 = *((_QWORD *)this + 42);
  else
    v11 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 41) = v11;
  v101 = 0LL;
  v94 = 0;
  *(_QWORD *)v111 = 0LL;
  memset_0(&v112, 0, 0x28uLL);
  if ( v9 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v39 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      if ( v39 )
      {
        v40 = *v39;
LABEL_111:
        v91 = v40;
LABEL_113:
        v64 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
        v101 = 0LL;
        v93 = DirectUI::DUIXmlParser::CreateElement(v64, L"AppletPanel", Descendent, 0LL, 0LL, &v101);
        Element = v93;
        if ( v93 < 0 )
          goto LABEL_52;
        v65 = StrToID(L"AppletContentPanel");
        v101 = DirectUI::Element::FindDescendent(v101, v65);
        goto LABEL_23;
      }
    }
LABEL_112:
    v91 = 0;
    goto LABEL_113;
  }
  if ( *((_BYTE *)this + 352) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v13 = *(int **)(*((_QWORD *)this + 35) + 16LL);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      v15 = v14 - 1;
    }
    else
    {
      v15 = 0;
    }
    v16 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
    v91 = v15;
    v103 = 0LL;
    v111[0] = v15 / 2;
    Element = DirectUI::DUIXmlParser::CreateElement(v16, L"HomePagePanel", Descendent, 0LL, 0LL, &v103);
    if ( Element < 0 )
      goto LABEL_52;
    v17 = StrToID(L"PanelLeft");
    v112 = DirectUI::Element::FindDescendent(v103, v17);
    v18 = StrToID(L"PanelRight");
    v19 = DirectUI::Element::FindDescendent(v103, v18);
    v113 = v19;
    if ( !v112 || !v19 )
      Element = -2147467259;
    if ( Element < 0 )
      goto LABEL_52;
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v103);
    Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 36));
    v93 = Element;
    goto LABEL_23;
  }
  if ( !v8 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v63 = *(int **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
      if ( v63 )
      {
        v40 = *v63;
        goto LABEL_111;
      }
    }
    goto LABEL_112;
  }
  v41 = DirectUI::RelPixToPixel((DirectUI *)(v7 != 0 ? 250 : 240), v12);
  v43 = DirectUI::RelPixToPixel((DirectUI *)0xA, v42);
  v45 = DirectUI::RelPixToPixel((DirectUI *)0xD, v44);
  if ( *((_BYTE *)this + 296) && (v46 = *(int **)(*((_QWORD *)this + 34) + 32LL)) != 0LL )
    v47 = *v46;
  else
    v47 = 0;
  v91 = v47;
  if ( v47 )
  {
    v48 = 0;
    Extent = DirectUI::Element::GetExtent(Descendent, &v104);
    if ( Extent )
    {
      v50 = Extent->cx - v45 - v43;
      if ( v50 > 0 )
        v48 = v50;
    }
    if ( v104 )
      DirectUI::Value::Release(v104);
    if ( v48 )
    {
      v51 = 5;
      v52 = 5;
      if ( v48 / v41 < 5 )
        v52 = v48 / v41;
      if ( v52 >= 1 )
      {
        if ( v48 / v41 < 5 )
          v51 = v48 / v41;
      }
      else
      {
        v51 = 1;
      }
      v94 = v51;
    }
    else
    {
      v51 = v94;
      v47 = 0;
      v91 = 0;
    }
    if ( v51 > 0 )
    {
      v53 = 0LL;
      v54 = v51 + v47 - 1;
      do
      {
        v55 = v54--;
        v111[v53++] = v55 / v51;
      }
      while ( v53 < v51 );
    }
  }
  else
  {
    v51 = 0;
  }
  v56 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
  v102 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(v56, L"AllItemsPanel", Descendent, 0LL, 0LL, &v102);
  if ( Element < 0 )
    goto LABEL_52;
  v57 = DirectUI::Element::AddListener(
          v102,
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v58 = v102;
  Element = v57;
  v93 = v57;
  if ( v57 >= 0 )
    *((_QWORD *)this + 52) = v102;
  CControlPanelCategoryModuleInner::_AddViewByButton(this, v58);
  v59 = StrToID(L"AllItemsContentPanel");
  v102 = DirectUI::Element::FindDescendent(v102, v59);
  if ( v47 && v51 > 0 )
  {
    v60 = 0LL;
    v61 = &v112;
    while ( Element >= 0 )
    {
      v62 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
      *v61 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(v62, L"AllItemsColumn", 0LL, 0LL, 0LL, v61);
      v93 = Element;
      if ( Element >= 0 )
      {
        DirectUI::Element::SetWidth(*v61, v41);
        Element = DirectUI::Element::Add(v102, *v61);
        v93 = Element;
      }
      ++v60;
      ++v61;
      if ( v60 >= v51 )
        goto LABEL_107;
    }
    goto LABEL_52;
  }
LABEL_107:
  v1 = 0LL;
LABEL_23:
  if ( Element < 0 )
    goto LABEL_52;
  v21 = *((_BYTE *)this + 297);
  v103 = 0LL;
  v22 = 0LL;
  v100 = 0LL;
  v23 = 0LL;
  v96 = 0LL;
  v24 = 0LL;
  v97 = 0LL;
  v25 = 0LL;
  v98 = 0LL;
  v26 = 0LL;
  v99 = 0LL;
  if ( v21 && v91 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v100, 0LL);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v103, v66);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v96, v67);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v97, v68);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v98, v69);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v99, v70);
    v22 = v100;
    v23 = v103;
    v24 = v96;
    v25 = v97;
    v26 = v98;
    v1 = v99;
  }
  else if ( *((_BYTE *)this + 298) && !v21 )
  {
    v71 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v71 )
      g_pfn_DSA_DeleteAllItems(v71);
    else
      *((_QWORD *)this + 54) = g_pfn_DSA_Create(528, 80);
    v20 = v112;
    if ( v112 )
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(v112);
  }
  v27 = v91;
  if ( v91 > 0 )
  {
    v28 = v94;
    v29 = 0LL;
    v30 = 0;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v31 = (CControlPanelTaskEnum *)*((_QWORD *)this + 35);
LABEL_31:
        v32 = v29;
LABEL_32:
        Ptr = (struct DirectUI::Element *)g_pfn_DPA_GetPtr(*((HDPA *)v31 + 2), v32);
        goto LABEL_33;
      }
      v72 = *((int *)this + 89);
      v104 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)v104 + v72 + 4), v30);
      if ( ItemPtr )
      {
        v32 = *ItemPtr;
        v31 = v104;
        goto LABEL_32;
      }
      Ptr = 0LL;
LABEL_33:
      v102 = Ptr;
      v108 = 0;
      v92 = 0;
      v94 = 0;
      v104 = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v74 = (_WORD *)*((_QWORD *)this + 45), *v74 == 42) && !v74[1] )
        {
          v108 = 1;
        }
        else
        {
          v75 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v75 )
            v75 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( CControlPanelAppletList::AppletMatchesQuery(Ptr, v75, *((struct ICondition **)this + 47), &v108) )
          {
            if ( !v108 )
              v92 = 1;
          }
          else
          {
            v76 = *((_QWORD *)this + 46);
            if ( !v76 )
              v76 = *((_QWORD *)this + 45);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)v102 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v76,
                                 &v94,
                                 &v104) )
              goto LABEL_45;
          }
        }
      }
      v95 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(this, v102, v104, (enum TASKMATCH *)&v94, &v95) < 0 )
      {
        v20 = v95;
        goto LABEL_41;
      }
      v35 = *((_BYTE *)this + 297);
      if ( !*((_BYTE *)this + 352) || v35 )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( !v35 )
          {
            DirectUI::Element::Add(*(&v112 + v30 % v28), v95);
            if ( *((_QWORD *)this + 54) && (int)StringCchCopyW((char *)&pitem, 260LL, (char *)v102) >= 0 )
            {
              *((_BYTE *)v95 + 352) = 1;
              v77 = StrToID(L"name");
              v107 = DirectUI::Element::FindDescendent(v95, v77);
              *((_BYTE *)v107 + 352) = 1;
              DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, &pitem);
            }
            goto LABEL_40;
          }
LABEL_147:
          pitem = v95;
          if ( (int)StringCchCopyW((char *)v106, 260LL, (char *)v102 + 520) < 0 )
          {
            DirectUI::Element::Destroy(v95, 1);
          }
          else
          {
            if ( v108 )
            {
              v78 = &v100;
            }
            else if ( (v94 & 8) != 0 )
            {
              v78 = &v103;
            }
            else if ( (v94 & 4) != 0 )
            {
              v78 = &v96;
            }
            else if ( (v94 & 2) != 0 )
            {
              v78 = &v97;
            }
            else if ( v92 )
            {
              v78 = &v98;
            }
            else
            {
              v78 = &v99;
            }
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v78, &pitem);
          }
          goto LABEL_40;
        }
        if ( v35 )
          goto LABEL_147;
        v36 = v95;
        v37 = v101;
      }
      else
      {
        v36 = v95;
        if ( v30 >= v111[0] )
          v37 = v113;
        else
          v37 = v112;
      }
      DirectUI::Element::Add(v37, v36);
LABEL_40:
      v20 = 0LL;
LABEL_41:
      if ( v20 )
        DirectUI::Element::Destroy(v20, 1);
      if ( v104 )
        CControlPanelTaskEnum::`scalar deleting destructor'(v104, v34);
LABEL_45:
      v27 = v91;
      ++v30;
      ++v29;
      if ( v30 >= v91 )
      {
        v24 = v96;
        v25 = v97;
        v26 = v98;
        v1 = v99;
        goto LABEL_47;
      }
    }
    v31 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
    goto LABEL_31;
  }
LABEL_47:
  if ( *((_BYTE *)this + 297) && v27 )
  {
    if ( v22 )
      g_pfn_DSA_Sort(v22, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v23 )
      g_pfn_DSA_Sort(v23, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v24 )
      g_pfn_DSA_Sort(v24, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v25 )
      g_pfn_DSA_Sort(v25, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v26 )
      g_pfn_DSA_Sort(v26, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v1 )
      g_pfn_DSA_Sort(v1, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v20, &v100, v101);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v79, &v103, v101);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v80, &v96, v101);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v81, &v97, v101);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v82, &v98, v101);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v83, &v99, v101);
    CDSA_Base<_tagpropertykey>::Destroy(&v100);
    CDSA_Base<_tagpropertykey>::Destroy(&v103);
    CDSA_Base<_tagpropertykey>::Destroy(&v96);
    CDSA_Base<_tagpropertykey>::Destroy(&v97);
    CDSA_Base<_tagpropertykey>::Destroy(&v98);
    CDSA_Base<_tagpropertykey>::Destroy(&v99);
  }
  if ( !*((_BYTE *)this + 296) || !*((_BYTE *)this + 297) && *((_BYTE *)this + 352) )
  {
    Element = v93;
    goto LABEL_52;
  }
  if ( (!v101 || DirectUI::Element::HasChildren(v101)) && (!v112 || DirectUI::Element::HasChildren(v112)) )
  {
    Element = v93;
LABEL_190:
    if ( *((_BYTE *)this + 297) )
      CControlPanelCategoryModuleInner::_AddHelpLink(this, v101);
    goto LABEL_52;
  }
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
    Parent = v101;
  else
    Parent = DirectUI::Element::GetParent(v112);
  v85 = *((_BYTE *)this + 297) == 0;
  v86 = L"NoResultsPanel";
  v104 = 0LL;
  if ( v85 )
    v86 = L"NoAppletsPanel";
  Element = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 39), v86, Parent, 0LL, 0LL, &v104);
  if ( *((_BYTE *)this + 297) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v87, (__int64)&Shell32_ControlPanel_Search_NoResults, v88);
    goto LABEL_190;
  }
LABEL_52:
  if ( *((_BYTE *)this + 296) )
    ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 424) && !*((_BYTE *)this + 352) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 424) = 0;
    }
  }
  else
  {
    v89 = StrToID(L"AllItemsContentPanel");
    v90 = DirectUI::Element::FindDescendent(this, v89);
    if ( v90 && !DirectUI::Element::GetKeyWithin(v90) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v109);
  return (unsigned int)Element;
}
