/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180057430
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WrapSinkAndAdviseItem @ 0x18004F548 (WrapSinkAndAdviseItem.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005533C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005893C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18005FFD4 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800A0BE4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800C9E5C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wi.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z @ 0x18040991C (-GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180409C10 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x18040DF74 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x18040E714 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  struct _DSA *v4; // rcx
  unsigned int iItem; // ebx
  int *piColFmt; // r14
  int v7; // edx
  signed int v8; // eax
  int Item; // r15d
  struct IItem **ItemPtr; // r12
  struct IItem *v11; // rax
  struct IItem *v12; // r15
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  int v16; // r13d
  int v17; // r15d
  unsigned int v18; // r15d
  UINT v19; // r12d
  int v20; // eax
  WPARAM iSubItem; // rbx
  HWND v22; // rax
  HWND v23; // r15
  __int64 cchTextMax; // r15
  WCHAR *pszText; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  PROPDESC_FORMAT_FLAGS v28; // r8d
  int v30; // r15d
  ULONG v31; // ebx
  int v32; // r15d
  LONG v33; // ecx
  LONG v34; // eax
  int v35; // eax
  bool v36; // zf
  struct IItem *v37; // rbx
  wil::details_abi *v38; // rcx
  bool v39; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  int v41; // edx
  __int64 v42; // rcx
  int v43; // ebx
  int v44; // ebx
  int v45; // eax
  _QWORD *v46; // rcx
  __int64 v47; // rax
  int v48; // eax
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // rcx
  LONG *v50; // r15
  LONG *v51; // r13
  int v52; // eax
  __int64 (__fastcall ***v53)(_QWORD, GUID *, __int64 *); // rcx
  int v54; // eax
  unsigned __int64 v55; // rbx
  LONG *v56; // rax
  LONG *v57; // r15
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // ebx
  unsigned int v62; // ecx
  POINT v63; // rax
  LONG *v64; // r15
  unsigned int v65; // r13d
  __int64 (__fastcall ***v66)(_QWORD, GUID *, __int64 *); // rcx
  int v67; // eax
  __int64 v68; // rcx
  void *v69; // rbx
  HANDLE v70; // rax
  int v71; // eax
  __int64 v72; // rcx
  struct wil::details_abi::ThreadLocalData *v73; // rcx
  LONG v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rcx
  int v77; // r15d
  int v78; // eax
  _QWORD *v79; // rcx
  __int64 v80; // rax
  char *v81; // rdx
  __int64 v82; // rax
  __int64 v83; // rcx
  unsigned int *v84; // rax
  unsigned int v85; // eax
  unsigned int v86; // r12d
  unsigned int v87; // r13d
  int v88; // eax
  __int64 v89; // rax
  __int64 v90; // rcx
  PROPDESC_FORMAT_FLAGS *v91; // rax
  PROPDESC_FORMAT_FLAGS v92; // ecx
  unsigned int v93; // eax
  unsigned int ItemCountCached; // eax
  int v95; // ecx
  unsigned int v96; // eax
  LONG *v97; // rcx
  HANDLE v98; // rax
  void *v99; // rcx
  LONG v100; // r8d
  int v101; // r8d
  int v102; // r10d
  __int64 v103; // rdx
  unsigned __int64 v104; // r9
  __int64 v105; // rdx
  unsigned int v106; // eax
  __int64 v107; // rcx
  char *v108; // r8
  WCHAR v109; // ax
  WCHAR *v110; // rax
  UINT *p_cColumns; // rbx
  int v112; // eax
  struct DiagnosticsInfo *cchText; // [rsp+28h] [rbp-E0h]
  __int64 v114; // [rsp+38h] [rbp-D0h]
  LONG v115; // [rsp+38h] [rbp-D0h]
  struct IItem *v116; // [rsp+40h] [rbp-C8h]
  struct IItem *v117; // [rsp+40h] [rbp-C8h]
  int v118[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v119; // [rsp+54h] [rbp-B4h]
  _QWORD *v120; // [rsp+58h] [rbp-B0h]
  __int64 v121; // [rsp+60h] [rbp-A8h]
  unsigned int v122[2]; // [rsp+68h] [rbp-A0h] BYREF
  const char *v123; // [rsp+70h] [rbp-98h]
  const char *v124; // [rsp+78h] [rbp-90h]
  __int16 v125; // [rsp+80h] [rbp-88h]
  UINT v126; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v127; // [rsp+8Ch] [rbp-7Ch]
  LONG v128; // [rsp+94h] [rbp-74h]
  int v129; // [rsp+98h] [rbp-70h]
  signed int v130; // [rsp+E8h] [rbp-20h] BYREF
  CViewGroup **v131; // [rsp+F0h] [rbp-18h]
  LPVOID pv; // [rsp+F8h] [rbp-10h] BYREF
  LONG lDefault; // [rsp+100h] [rbp-8h] BYREF
  struct IItem *v134; // [rsp+108h] [rbp+0h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD *v136; // [rsp+118h] [rbp+10h] BYREF
  __int64 v137; // [rsp+120h] [rbp+18h] BYREF
  CViewGroup **v138; // [rsp+128h] [rbp+20h] BYREF
  LPVOID lpMem; // [rsp+130h] [rbp+28h]
  __int64 v140; // [rsp+138h] [rbp+30h] BYREF
  struct DiagnosticsInfo v141; // [rsp+140h] [rbp+38h] BYREF
  struct wil::details_abi::ThreadLocalData *v142; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v143; // [rsp+150h] [rbp+48h] BYREF
  __int64 v144; // [rsp+158h] [rbp+50h] BYREF
  _QWORD *v145; // [rsp+160h] [rbp+58h] BYREF
  POINT pt; // [rsp+168h] [rbp+60h] BYREF
  ULONG pulRet; // [rsp+170h] [rbp+68h] BYREF
  int v148; // [rsp+174h] [rbp+6Ch] BYREF
  int v149; // [rsp+178h] [rbp+70h] BYREF
  __int64 v150; // [rsp+180h] [rbp+78h] BYREF
  int v151; // [rsp+188h] [rbp+80h] BYREF
  __int16 v152; // [rsp+18Ch] [rbp+84h]
  __int64 v153; // [rsp+190h] [rbp+88h] BYREF
  PROPERTYKEY propkey; // [rsp+198h] [rbp+90h] BYREF
  char v155[4]; // [rsp+1B0h] [rbp+A8h] BYREF
  char v156[4]; // [rsp+1B4h] [rbp+ACh] BYREF
  char v157[8]; // [rsp+1B8h] [rbp+B0h] BYREF
  PROPVARIANT propvar; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v159[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v160; // [rsp+1E8h] [rbp+E0h]
  _QWORD v161[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  int v162; // [rsp+200h] [rbp+F8h]
  LPARAM lParam[5]; // [rsp+208h] [rbp+100h] BYREF
  __int64 v164; // [rsp+230h] [rbp+128h]
  __int64 v165; // [rsp+238h] [rbp+130h]
  __int64 v166; // [rsp+240h] [rbp+138h]
  __int64 v167; // [rsp+248h] [rbp+140h]
  PROPVARIANT v168; // [rsp+258h] [rbp+150h] BYREF
  PROPVARIANT propvarIn; // [rsp+270h] [rbp+168h] BYREF
  PROPVARIANT pvar; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v4 = (struct _DSA *)*((_QWORD *)this + 20);
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v134 = 0LL;
  if ( v4 )
    v7 = *(_DWORD *)v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  v121 = 1LL;
  if ( !v4 || !*(_DWORD *)v4 || (int)iItem < v8 || (int)iItem > v7 + v8 - 1 )
  {
    v75 = *((_QWORD *)this + 131);
    if ( v75 && *((_DWORD *)this + 266) == iItem )
    {
      v81 = (char *)this + 96;
      if ( !this )
        v81 = 0LL;
      Item = WrapSinkAndAdviseItem(v75, (__int64)v81, *((_QWORD *)this + 102), (_DWORD *)this + 264);
      if ( Item < 0 )
        goto LABEL_42;
      v134 = (struct IItem *)*((_QWORD *)this + 131);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v134 + 8LL))(v134);
      goto LABEL_10;
    }
    v76 = *((_QWORD *)this + 111);
    Item = -2147467259;
    v134 = 0LL;
    if ( !v76 )
      goto LABEL_10;
    v136 = 0LL;
    v77 = 0;
    v78 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v76 + 24LL))(
            v76,
            &GUID_6bc63938_8254_4965_9680_565933185060,
            &v136);
    v79 = v136;
    if ( v78 >= 0 )
    {
      if ( !v136 )
        goto LABEL_142;
      v80 = *v136;
      v142 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, struct wil::details_abi::ThreadLocalData **))(v80 + 56))(
             v136,
             v159,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &v142) >= 0 )
      {
        if ( v160 )
          goto LABEL_159;
        v82 = v159[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
        if ( v159[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
          v82 = v159[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
        if ( v82 )
LABEL_159:
          v77 = 1;
      }
      if ( v142 )
        (*(void (__fastcall **)(struct wil::details_abi::ThreadLocalData *))(*(_QWORD *)v142 + 16LL))(v142);
      v79 = v136;
    }
    if ( v79 )
      (*(void (__fastcall **)(_QWORD *))(*v79 + 16LL))(v79);
LABEL_142:
    if ( v77 )
    {
      v83 = *((_QWORD *)this + 134);
      if ( v83 )
      {
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v83 + 32LL))(
                 v83,
                 iItem,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v134);
      }
      else
      {
        v84 = (unsigned int *)*((_QWORD *)this + 22);
        Item = 0;
        v130 = 0;
        if ( v84 )
          v85 = *v84;
        else
          v85 = 0;
        lDefault = v85;
        v86 = 0;
        while ( !v134 && v86 < v85 )
        {
          pv = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v86);
          v87 = v130 + IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)pv + 40LL));
          if ( iItem < v87 )
            Item = CViewGroup::GetItem(*(CViewGroup **)pv, iItem - v130, &v134);
          v85 = lDefault;
          ++v86;
          v130 = v87;
          if ( Item < 0 )
            goto LABEL_10;
        }
        if ( !v134 )
          Item = -2147467259;
      }
    }
    else
    {
      Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 111)
                                                                                        + 56LL))(
               *((_QWORD *)this + 111),
               *((unsigned int *)this + 220),
               iItem,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v134);
    }
    goto LABEL_10;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v4, iItem - v8);
  v11 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_9:
    v134 = v11;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    goto LABEL_10;
  }
  if ( (int)CListViewHost::_GetItem(this, iItem, ItemPtr) >= 0 )
  {
    Item = WrapSinkAndAdviseItem((__int64)*ItemPtr, (__int64)this + 96, *((_QWORD *)this + 102), (_DWORD *)ItemPtr + 2);
    if ( Item >= 0 )
    {
      v11 = *ItemPtr;
      if ( *ItemPtr )
        goto LABEL_9;
LABEL_10:
      if ( Item < 0 )
        goto LABEL_42;
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v134 + 56LL))(v134) )
      {
        v88 = *((_DWORD *)this + 210);
        if ( (v88 & 0x400) != 0 )
        {
          *((_DWORD *)this + 210) = v88 | 0x800;
          goto LABEL_42;
        }
      }
      v12 = v134;
      v143 = 0;
      ProcessHeap = GetProcessHeap();
      v14 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      v15 = v14;
      if ( !v14 )
        goto LABEL_42;
      *((_DWORD *)v14 + 2) = 1;
      *(_QWORD *)v14 = &CListViewHost::CJustInTimeItemSink::`vftable';
      v16 = -1;
      v17 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 96LL))(
              v12,
              v14,
              &v143);
      if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v15 = &CListViewHost::CJustInTimeItemSink::`vftable';
        CZeroInitNew::operator delete((void *)v15);
      }
      if ( v17 < 0 )
        goto LABEL_42;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 108) + 232LL))(*((_QWORD *)this + 108), &v148) < 0 )
      {
LABEL_41:
        (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v134 + 104LL))(v134, v143);
        goto LABEL_42;
      }
      memset_0(&v126, 0, 0x58uLL);
      v18 = a2->item.iItem;
      v19 = a2->item.mask & 0x1020B;
      v126 = v19;
      v127 = v18;
      a2->item.iImage = -1;
      if ( a2->item.iSubItem || (v19 & 2) == 0 )
      {
LABEL_19:
        if ( (v19 & 8) == 0 )
        {
LABEL_20:
          if ( (v19 & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
              *a2->item.pszText = 0;
            v20 = *((_DWORD *)this + 210);
            if ( (v20 & 0x400) != 0 && a2->item.iSubItem && v148 == 4 )
            {
              *((_DWORD *)this + 210) = v20 | 0x800;
            }
            else
            {
              iSubItem = a2->item.iSubItem;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 108) + 232LL))(
                     *((_QWORD *)this + 108),
                     &v149) >= 0 )
              {
                if ( v149 == 4 )
                {
                  LODWORD(v121) = 0;
                }
                else
                {
                  v22 = (HWND)SendMessageW(*((HWND *)this + 103), 0x101Fu, 0LL, 0LL);
                  v23 = v22;
                  if ( v22 )
                  {
                    if ( (int)iSubItem < (int)SendMessageW(v22, 0x1200u, 0LL, 0LL) )
                    {
                      lParam[0] = 128LL;
                      memset(&lParam[1], 0, 32);
                      v164 = 0LL;
                      v165 = 0LL;
                      v166 = 0LL;
                      v167 = 0LL;
                      if ( SendMessageW(v23, 0x120Bu, iSubItem, (LPARAM)lParam) )
                        v16 = HIDWORD(v164);
                    }
                  }
                  LODWORD(iSubItem) = v16;
                }
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 125) + 208LL))(
                       *((_QWORD *)this + 125),
                       (unsigned int)v121,
                       (unsigned int)iSubItem,
                       &propkey) >= 0 )
                {
                  (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v134 + 24LL))(
                    v134,
                    0LL,
                    &propkey,
                    &propvar,
                    v157);
                  cchTextMax = a2->item.cchTextMax;
                  pszText = a2->item.pszText;
                  if ( propvar.vt )
                  {
                    v26 = *(_QWORD *)&propkey.fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
                    if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
                      v26 = *(_QWORD *)propkey.fmtid.Data4 - 0x2319B0B80447F794LL;
                    if ( v26 )
                    {
                      v27 = *((_QWORD *)this + 125);
                      v28 = PDFF_DEFAULT;
                      pdfFlags[0] = PDFF_DEFAULT;
                      if ( v27 )
                      {
                        (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v27 + 256LL))(
                          v27,
                          &propkey,
                          pdfFlags);
                        v28 = pdfFlags[0];
                      }
                      PSFormatForDisplay(&propkey, &propvar, v28, pszText, cchTextMax);
                    }
                    else
                    {
                      PropVariantToString(&propvar, a2->item.pszText, cchTextMax);
                    }
                  }
                  else
                  {
                    v107 = a2->item.cchTextMax;
                    if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                    {
                      if ( (_DWORD)cchTextMax )
                        *pszText = 0;
                    }
                    else
                    {
                      v108 = (char *)((char *)&pszStart - (char *)pszText);
                      do
                      {
                        if ( !(2147483646 - cchTextMax + v107) )
                          break;
                        v109 = *(WCHAR *)((char *)pszText + (_QWORD)v108);
                        if ( !v109 )
                          break;
                        *pszText++ = v109;
                        --v107;
                      }
                      while ( v107 );
                      v110 = pszText - 1;
                      if ( v107 )
                        v110 = pszText;
                      *v110 = 0;
                    }
                  }
                  PropVariantClear(&propvar);
                }
              }
            }
          }
          if ( (v19 & 0x200) != 0 && !a2->item.iSubItem )
          {
            p_cColumns = &a2->item.cColumns;
            if ( (*((_DWORD *)this + 210) & 0x400) != 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
              *((_DWORD *)this + 210) |= 0x800u;
            }
            else if ( CListViewHost::_GetTilePropsForItem(this, v134, (unsigned __int16 **)&pv) < 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
            }
            else
            {
              v112 = 20;
              if ( (*((_DWORD *)this + 246) & 0x2000000) == 0 )
                v112 = 2;
              *p_cColumns = v112;
              if ( (v19 & 0x10000) != 0 )
                piColFmt = a2->item.piColFmt;
              CListViewHost::_FillColumnsFromPropString(
                this,
                (const unsigned __int16 *)pv,
                a2->item.puColumns,
                piColFmt,
                &a2->item.cColumns);
              CoTaskMemFree(pv);
            }
          }
          goto LABEL_41;
        }
        if ( (a2->item.stateMask & 0xF00) != 0 )
        {
          v30 = 229376;
          v116 = v134;
          if ( *((_QWORD *)this + 101) )
            v30 = 98304;
          v31 = 0;
          if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v134 + 24LL))(
                 v134,
                 0LL,
                 &PKEY_SFGAOFlags,
                 &propvarIn,
                 v155) >= 0 )
          {
            if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
              v31 = v30 & pulRet;
            PropVariantClear(&propvarIn);
          }
          v19 |= 8u;
          v32 = v129 | 0xF00;
          v33 = 0;
          lDefault = 0;
          if ( (v31 & 0x10000) == 0 || (*((_BYTE *)this + 788) & 1) == 0 )
          {
            if ( *((_QWORD *)this + 101) )
            {
              if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, char *))(*(_QWORD *)v116 + 24LL))(
                     v116,
                     0LL,
                     &PKEY_OverlayIndex,
                     &pvar,
                     v156) >= 0 )
              {
                v34 = PropVariantToInt32WithDefault(&pvar, -4370);
                if ( v34 != -4370 )
                  lDefault = v34 << 8;
                PropVariantClear(&pvar);
              }
              v33 = lDefault;
            }
            else if ( (v31 & 0x10000) != 0 )
            {
              v33 = 512;
              lDefault = 512;
            }
            else
            {
              if ( (v31 & 0x20000) != 0 )
                v33 = 256;
              lDefault = v33;
            }
          }
          if ( (v31 & 0x8000) == 0 )
            goto LABEL_60;
          v32 |= 4u;
          v33 |= 4u;
        }
        else
        {
          v32 = v129;
          v33 = v128;
        }
        lDefault = v33;
LABEL_60:
        v35 = *((_DWORD *)this + 246);
        if ( (v35 & 0x8000000) == 0 && (v35 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
        {
          v106 = CSelectionManager::GetCheckState(*((CSelectionManager **)this + 106), v134);
          if ( (*((_DWORD *)this + 246) & 0x40000) != 0 && v106 == 3 )
            v106 = 2;
          v32 |= 0xF000u;
          v33 = (v106 << 12) | lDefault;
        }
        BYTE1(a2->item.stateMask) = 0;
        a2->item.stateMask |= v32;
        a2->item.state |= v33;
        goto LABEL_20;
      }
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v134 + 56LL))(v134) )
      {
        v19 &= ~2u;
        goto LABEL_19;
      }
      v36 = (*((_BYTE *)this + 984) & 0x20) == 0;
      v37 = v134;
      v117 = v134;
      v131 = (CViewGroup **)v134;
      LODWORD(v114) = -1;
      lDefault = -1;
      if ( v36 || !*((_BYTE *)this + 784) )
      {
        lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, CViewGroup ***))(*(_QWORD *)v37 + 24LL))(
               v37,
               1LL,
               &PKEY_ImageIndex,
               &v168,
               &v138) >= 0 )
        {
          lDefault = PropVariantToInt32WithDefault(&v168, lDefault);
          PropVariantClear(&v168);
        }
        goto LABEL_129;
      }
      *(_QWORD *)v122 = retaddr;
      v123 = "shell\\shell32\\listviewhost.cpp";
      v124 = "GetImageIndexForItem";
      v125 = 1789;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState();
      pdfFlags[0] = PDFF_ALWAYSKB|PDFF_FILENAME|PDFF_PREFIXNAME;
      v151 = 7;
      LOBYTE(pdfFlags[1]) = 3;
      v152 = pdfFlags[1];
      wil::details::ReportUsageToService(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data,
        8278123LL,
        &v151,
        1LL,
        0,
        1LL,
        v114);
      LOBYTE(v38) = 1;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v38, v39);
      v142 = ThreadLocalDataCache;
      *(_QWORD *)v118 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v119 = *((_DWORD *)ThreadLocalDataCache + 4);
        v41 = **((_DWORD **)ThreadLocalDataCache + 1);
        v18 = v127;
        v19 = v126;
        *((_DWORD *)ThreadLocalDataCache + 4) = v41;
        v117 = (struct IItem *)v131;
        v142 = *(struct wil::details_abi::ThreadLocalData **)v118;
        v118[2] = v41;
      }
      v42 = *((_QWORD *)this + 111);
      pt = 0LL;
      v43 = -2147467259;
      v141 = 0LL;
      if ( !v42 )
        goto LABEL_82;
      v145 = 0LL;
      v44 = 0;
      v45 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v42 + 24LL))(
              v42,
              &GUID_6bc63938_8254_4965_9680_565933185060,
              &v145);
      v46 = v145;
      if ( v45 >= 0 )
      {
        if ( !v145 )
        {
LABEL_79:
          if ( !v44 )
          {
            cchText = &v141;
            v48 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *))(**((_QWORD **)this + 111) + 56LL))(
                    *((_QWORD *)this + 111),
                    *((unsigned int *)this + 220),
                    v18,
                    &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
LABEL_81:
            v43 = v48;
            goto LABEL_82;
          }
          v90 = *((_QWORD *)this + 134);
          if ( v90 )
          {
            v48 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct DiagnosticsInfo *))(*(_QWORD *)v90 + 32LL))(
                    v90,
                    v18,
                    &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                    &v141);
            goto LABEL_81;
          }
          v91 = (PROPDESC_FORMAT_FLAGS *)*((_QWORD *)this + 22);
          v43 = 0;
          LODWORD(v136) = 0;
          if ( v91 )
            v92 = *v91;
          else
            v92 = PDFF_DEFAULT;
          v93 = 0;
          pdfFlags[0] = v92;
          LODWORD(v138) = 0;
          while ( !*(_QWORD *)&v141 && v93 < v92 )
          {
            v131 = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v93);
            ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v131 + 5));
            v95 = (int)v136;
            v96 = (_DWORD)v136 + ItemCountCached;
            LODWORD(v136) = v96;
            if ( v18 < v96 )
            {
              v43 = CViewGroup::GetItem(*v131, v18 - v95, (struct IItem **)&v141);
              v96 = (unsigned int)v136;
            }
            v92 = pdfFlags[0];
            LODWORD(v136) = v96;
            v93 = (_DWORD)v138 + 1;
            LODWORD(v138) = (_DWORD)v138 + 1;
            if ( v43 < 0 )
              goto LABEL_82;
          }
          if ( !*(_QWORD *)&v141 )
            v43 = -2147467259;
LABEL_82:
          if ( v43 < 0 )
            goto LABEL_195;
          v49 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 111);
          v150 = 0LL;
          v43 = (**v49)(v49, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v150);
          if ( v43 >= 0 )
            v43 = (*(__int64 (__fastcall **)(__int64, struct DiagnosticsInfo, POINT *))(*(_QWORD *)v150 + 48LL))(
                    v150,
                    v141,
                    &pt);
          if ( v150 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v150 + 16LL))(v150);
          if ( v43 < 0 )
LABEL_195:
            pt = 0LL;
          if ( v141 )
            (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v141 + 16LL))(v141);
          if ( v43 == -2147024875 )
            goto LABEL_235;
          if ( v43 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x701,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v43,
              (int)cchText);
            goto LABEL_231;
          }
          v50 = 0LL;
          v137 = 0LL;
          v51 = 0LL;
          lpMem = 0LL;
          *(_QWORD *)pdfFlags = 0LL;
          if ( !*((_BYTE *)this + 784) )
            goto LABEL_233;
          v52 = (*(__int64 (__fastcall **)(_QWORD, signed int *))(**((_QWORD **)this + 108) + 752LL))(
                  *((_QWORD *)this + 108),
                  &v130);
          v43 = v52;
          if ( v52 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x37F,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v52,
              (int)cchText);
          }
          else if ( v130 )
          {
            v53 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 108);
            v140 = 0LL;
            v54 = (**v53)(v53, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v140);
            v43 = v54;
            if ( v54 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x383,
                (unsigned int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v54,
                (int)cchText);
            }
            else
            {
              v55 = 20LL * v130;
              if ( !is_mul_ok(v130, 0x14uLL) )
                v55 = -1LL;
              v56 = (LONG *)operator new(v55, (const struct std::nothrow_t *)&std::nothrow);
              v57 = v56;
              if ( v56 )
              {
                memset_0(v56, 0, v55);
                v58 = (*(__int64 (__fastcall **)(__int64, _QWORD, LONG *))(*(_QWORD *)v140 + 1160LL))(
                        v140,
                        (unsigned int)v130,
                        v57);
                v43 = v58;
                if ( v58 >= 0 )
                {
                  v59 = v140;
                  v51 = v57;
                  v60 = v130;
                  *(_QWORD *)pdfFlags = v130;
                  if ( v140 )
                  {
                    v140 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                    v60 = *(_QWORD *)pdfFlags;
                  }
                  v43 = 0;
LABEL_103:
                  v50 = (LONG *)lpMem;
                  if ( v51 != lpMem )
                  {
                    if ( lpMem )
                    {
                      v98 = GetProcessHeap();
                      HeapFree(v98, 0, v50);
                      v60 = *(_QWORD *)pdfFlags;
                    }
                    v50 = v51;
                    lpMem = v51;
                  }
                  if ( v43 != -2147024875 )
                  {
                    if ( v43 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xEB1,
                        (unsigned int)"shell\\shell32\\listviewhost.cpp",
                        (const char *)(unsigned int)v43,
                        (int)cchText);
                      v99 = lpMem;
                    }
                    else
                    {
                      v61 = 0;
                      v138 = 0LL;
                      v120 = 0LL;
                      v62 = 0;
                      v131 = 0LL;
                      if ( v60 )
                      {
                        v63 = pt;
                        v64 = v50 + 1;
                        do
                        {
                          if ( PtInRect((const RECT *)(v64 - 1), v63) )
                          {
                            v50 = (LONG *)lpMem;
                            v65 = (unsigned int)v138;
                            goto LABEL_113;
                          }
                          v63 = pt;
                          v100 = *(v64 - 1);
                          if ( pt.x >= v100 )
                          {
                            v101 = 0;
                            if ( pt.x > v64[1] )
                              v101 = v64[1] - pt.x;
                          }
                          else
                          {
                            v101 = v100 - pt.x;
                          }
                          if ( pt.y >= *v64 )
                          {
                            v102 = 0;
                            if ( pt.y > v64[2] )
                              v102 = v64[2] - pt.y;
                          }
                          else
                          {
                            v102 = *v64 - pt.y;
                          }
                          v136 = (_QWORD *)__PAIR64__(v102, v101);
                          if ( v138 && v101 * v101 + v102 * v102 >= HIDWORD(v120) * HIDWORD(v120) + v61 * v61 )
                          {
                            v62 = (unsigned int)v131;
                          }
                          else
                          {
                            v61 = (int)v136;
                            v62 = (unsigned int)v138;
                            v131 = v138;
                            v120 = v136;
                          }
                          v64 += 5;
                          v138 = (CViewGroup **)((char *)v138 + 1);
                        }
                        while ( (unsigned __int64)v138 < *(_QWORD *)pdfFlags );
                        v50 = (LONG *)lpMem;
                      }
                      v65 = v62;
LABEL_113:
                      v66 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 111);
                      v137 = 0LL;
                      if ( v66 )
                      {
                        v144 = 0LL;
                        v67 = (**v66)(v66, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v144);
                        v43 = v67;
                        if ( v67 < 0 )
                        {
                          v103 = 3751LL;
                        }
                        else
                        {
                          v67 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v144 + 32LL))(
                                  v144,
                                  v65,
                                  &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                                  &v137);
                          v43 = v67;
                          if ( v67 >= 0 )
                          {
                            v68 = v144;
                            if ( v144 )
                            {
                              v144 = 0LL;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
                            }
                            goto LABEL_118;
                          }
                          v103 = 3753LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v103,
                          (unsigned int)"shell\\shell32\\listviewhost.cpp",
                          (const char *)(unsigned int)v67,
                          (int)cchText);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v144);
                        if ( v43 >= 0 )
                        {
LABEL_118:
                          v69 = lpMem;
                          if ( lpMem )
                          {
                            v70 = GetProcessHeap();
                            HeapFree(v70, 0, v69);
                          }
                          v71 = (*(__int64 (__fastcall **)(__int64, struct IItem *, LONG *))(*(_QWORD *)v137 + 24LL))(
                                  v137,
                                  v117,
                                  &lDefault);
                          v43 = v71;
                          if ( v71 >= 0 )
                          {
                            v72 = v137;
                            if ( v137 )
                            {
                              v137 = 0LL;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
                            }
                            v43 = 0;
                            v16 = -1;
                            goto LABEL_124;
                          }
                          v104 = (unsigned int)v71;
                          v105 = 1798LL;
                          goto LABEL_230;
                        }
                        v50 = (LONG *)lpMem;
                      }
                      else
                      {
                        v43 = -2147024875;
                      }
                      v99 = v50;
                    }
                    CZeroInitNew::operator delete(v99);
                    if ( v43 != -2147024875 )
                    {
                      v104 = (unsigned int)v43;
                      v105 = 1797LL;
LABEL_230:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v105,
                        (unsigned int)"shell\\shell32\\listviewhost.cpp",
                        (const char *)v104,
                        (int)cchText);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v137);
                      v16 = -1;
LABEL_231:
                      if ( v43 >= 0 )
                      {
LABEL_124:
                        v73 = v142;
                        goto LABEL_125;
                      }
LABEL_236:
                      wil::details::ReportFeatureError(
                        (wil::details *)(unsigned int)v43,
                        (int)v118,
                        (struct wil::ThreadErrorContext *)0x7E506B,
                        (unsigned int)v122,
                        cchText);
                      v73 = *(struct wil::details_abi::ThreadLocalData **)v118;
LABEL_125:
                      if ( v73 )
                        *((_DWORD *)v73 + 4) = v119;
                      if ( v43 != -2147024875 )
                      {
                        if ( v43 >= 0 )
                        {
LABEL_129:
                          v74 = lDefault;
LABEL_130:
                          a2->item.iImage = v74;
                          goto LABEL_19;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x709,
                          (unsigned int)"shell\\shell32\\listviewhost.cpp",
                          (const char *)(unsigned int)v43,
                          (int)cchText);
                      }
                      v74 = v115;
                      goto LABEL_130;
                    }
                    goto LABEL_234;
                  }
LABEL_233:
                  CZeroInitNew::operator delete(v50);
LABEL_234:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v137);
                  v16 = -1;
LABEL_235:
                  v43 = -2147024875;
                  goto LABEL_236;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x388,
                  (unsigned int)"shell\\shell32\\listviewhost.cpp",
                  (const char *)(unsigned int)v58,
                  (int)cchText);
                v97 = v57;
              }
              else
              {
                v43 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x386,
                  (unsigned int)"shell\\shell32\\listviewhost.cpp",
                  (const char *)0x8007000ELL,
                  (int)cchText);
                v97 = 0LL;
              }
              CZeroInitNew::operator delete(v97);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v140);
          }
          else
          {
            v43 = -2147024875;
          }
          v60 = 0LL;
          goto LABEL_103;
        }
        v47 = *v145;
        v153 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v47 + 56))(
               v145,
               v161,
               &GUID_6bc63938_8254_4965_9680_565933185060,
               &v153) >= 0 )
        {
          if ( v162 )
            goto LABEL_180;
          v89 = v161[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
          if ( v161[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
            v89 = v161[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
          if ( v89 )
LABEL_180:
            v44 = 1;
        }
        if ( v153 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v153 + 16LL))(v153);
        v46 = v145;
      }
      if ( v46 )
        (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
      goto LABEL_79;
    }
  }
LABEL_42:
  if ( v134 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v134 + 16LL))(v134);
  return 0LL;
}
