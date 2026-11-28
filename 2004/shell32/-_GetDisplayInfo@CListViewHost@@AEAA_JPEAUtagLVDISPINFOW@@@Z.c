/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007E190
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18004CC3C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800755EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18007D814 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     WrapSinkAndAdviseItem @ 0x18007ED4C (WrapSinkAndAdviseItem.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800806C8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_a3942e2fce0b4a379b77329997fb71dd_::operator() @ 0x1801280F8 (_lambda_a3942e2fce0b4a379b77329997fb71dd_--operator().c)
 *     _CxxThrowException_0 @ 0x18012BF0F (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18042B7C0 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x18042FA44 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x18042FBAC (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180430224 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // r12d
  int *piColFmt; // rsi
  struct _DSA *v6; // rcx
  int v7; // edx
  signed int v8; // eax
  int Item; // edi
  struct IItem **ItemPtr; // r14
  struct IItem *v11; // rax
  char *v12; // rdx
  __int64 v13; // rcx
  char *v14; // rdx
  __int64 v15; // rcx
  BOOL v16; // edi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  PROPDESC_FORMAT_FLAGS *v20; // rax
  PROPDESC_FORMAT_FLAGS v21; // eax
  unsigned int v22; // r14d
  unsigned int ItemCountCached; // eax
  LONG v24; // r15d
  int v25; // eax
  struct IItem *v26; // r14
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v28; // rax
  volatile signed __int32 *v29; // rdi
  int v30; // r14d
  int v31; // r15d
  UINT v32; // r12d
  int v33; // edi
  LONG v34; // r14d
  int v35; // eax
  int v36; // edi
  int v37; // edi
  ULONG v38; // r14d
  int v39; // r15d
  int v40; // edi
  LONG v41; // eax
  int v42; // eax
  int v43; // r14d
  int Checked; // eax
  int v45; // eax
  WPARAM iSubItem; // rdi
  HWND v47; // rax
  HWND v48; // r14
  __int64 cchTextMax; // r14
  WCHAR *pszText; // rdi
  __int64 v51; // rcx
  char *v52; // r8
  WCHAR v53; // ax
  WCHAR *v54; // rax
  PROPDESC_FORMAT_FLAGS v55; // r8d
  __int64 v56; // rcx
  UINT *p_cColumns; // rdi
  int v58; // eax
  struct IItem **cchText; // [rsp+20h] [rbp-E0h]
  unsigned int v61; // [rsp+30h] [rbp-D0h]
  int v62[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v63; // [rsp+44h] [rbp-BCh]
  _QWORD pExceptionObject[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v65[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v66[2]; // [rsp+80h] [rbp-80h] BYREF
  const char *v67; // [rsp+88h] [rbp-78h]
  const char *v68; // [rsp+90h] [rbp-70h]
  __int16 v69; // [rsp+98h] [rbp-68h]
  __int128 v70; // [rsp+A8h] [rbp-58h]
  HDSA *v71; // [rsp+100h] [rbp+0h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+8h] BYREF
  struct IItem *v73; // [rsp+110h] [rbp+10h] BYREF
  LONG lDefault; // [rsp+118h] [rbp+18h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v76; // [rsp+120h] [rbp+20h] BYREF
  int v77; // [rsp+128h] [rbp+28h] BYREF
  __int64 v78; // [rsp+130h] [rbp+30h] BYREF
  ULONG pulRet; // [rsp+138h] [rbp+38h] BYREF
  int v80; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v81; // [rsp+140h] [rbp+40h] BYREF
  __int64 v82; // [rsp+148h] [rbp+48h] BYREF
  PROPERTYKEY propkey; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v84[4]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v85[4]; // [rsp+16Ch] [rbp+6Ch] BYREF
  _BYTE v86[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v87[4]; // [rsp+174h] [rbp+74h] BYREF
  PROPVARIANT propvar; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v89[2]; // [rsp+190h] [rbp+90h] BYREF
  int v90; // [rsp+1A0h] [rbp+A0h]
  PROPVARIANT propvarIn; // [rsp+1A8h] [rbp+A8h] BYREF
  PROPVARIANT pvar; // [rsp+1C0h] [rbp+C0h] BYREF
  PROPVARIANT v93; // [rsp+1D8h] [rbp+D8h] BYREF
  LPARAM lParam[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v95; // [rsp+200h] [rbp+100h]
  __int128 v96; // [rsp+210h] [rbp+110h]
  __int128 v97; // [rsp+220h] [rbp+120h]
  __int64 v98; // [rsp+230h] [rbp+130h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v73 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 )
    v7 = *(_DWORD *)v6;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  v61 = 1;
  if ( v6 && *(_DWORD *)v6 && (int)iItem >= v8 && (int)iItem <= v7 + v8 - 1 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v6, iItem - v8);
    v11 = *ItemPtr;
    if ( *ItemPtr )
      goto LABEL_15;
    if ( (int)CListViewHost::_GetItem(this, iItem, ItemPtr) < 0 )
      goto LABEL_155;
    v12 = (char *)this + 96;
    if ( !this )
      v12 = 0LL;
    Item = WrapSinkAndAdviseItem(*ItemPtr, v12, *((_QWORD *)this + 104), ItemPtr + 1);
    if ( Item < 0 )
      goto LABEL_155;
    v11 = *ItemPtr;
    if ( *ItemPtr )
    {
LABEL_15:
      v73 = v11;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    }
  }
  else
  {
    v13 = *((_QWORD *)this + 133);
    if ( v13 && *((_DWORD *)this + 270) == iItem )
    {
      v14 = (char *)this + 96;
      if ( !this )
        v14 = 0LL;
      Item = WrapSinkAndAdviseItem(v13, v14, *((_QWORD *)this + 104), (char *)this + 1072);
      if ( Item < 0 )
        goto LABEL_155;
      v73 = (struct IItem *)*((_QWORD *)this + 133);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v73 + 8LL))(v73);
    }
    else
    {
      v73 = 0LL;
      Item = -2147467259;
      v15 = *((_QWORD *)this + 113);
      if ( v15 )
      {
        v16 = 0;
        v78 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                v15,
                &GUID_6bc63938_8254_4965_9680_565933185060,
                &v78);
        v18 = v78;
        if ( v17 >= 0 && v78 )
        {
          v82 = 0LL;
          v16 = (*(int (__fastcall **)(__int64, _QWORD *, GUID *, __int64 *))(*(_QWORD *)v78 + 56LL))(
                  v78,
                  v89,
                  &GUID_6bc63938_8254_4965_9680_565933185060,
                  &v82) >= 0
             && (v90 || v89[0] != *(_QWORD *)&PKEY_Null.fmtid.Data1 || v89[1] != *(_QWORD *)PKEY_Null.fmtid.Data4);
          if ( v82 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
          v18 = v78;
        }
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        if ( v16 )
        {
          v19 = *((_QWORD *)this + 136);
          if ( v19 )
          {
            Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v19 + 32LL))(
                     v19,
                     iItem,
                     &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                     &v73);
          }
          else
          {
            Item = 0;
            lDefault = 0;
            v20 = (PROPDESC_FORMAT_FLAGS *)*((_QWORD *)this + 22);
            if ( v20 )
              v21 = *v20;
            else
              v21 = PDFF_DEFAULT;
            pdfFlags = v21;
            v22 = 0;
            while ( !v73 && v22 < v21 )
            {
              pv = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v22);
              ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)pv + 40LL));
              v24 = lDefault + ItemCountCached;
              if ( iItem < lDefault + ItemCountCached )
                Item = CViewGroup::GetItem(*(CViewGroup **)pv, iItem - lDefault, &v73);
              lDefault = v24;
              ++v22;
              v21 = pdfFlags;
              if ( Item < 0 )
                goto LABEL_48;
            }
            if ( !v73 )
              Item = -2147467259;
          }
        }
        else
        {
          cchText = &v73;
          Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *))(**((_QWORD **)this + 113) + 56LL))(
                   *((_QWORD *)this + 113),
                   *((unsigned int *)this + 224),
                   iItem,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
        }
      }
    }
  }
LABEL_48:
  if ( Item >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v73 + 56LL))(v73) )
    {
      v25 = *((_DWORD *)this + 214);
      if ( (v25 & 0x400) != 0 )
      {
        *((_DWORD *)this + 214) = v25 | 0x800;
        goto LABEL_155;
      }
    }
    v26 = v73;
    v76 = 0;
    ProcessHeap = GetProcessHeap();
    v28 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
    v29 = v28;
    if ( !v28 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    pv = (LPVOID)v28;
    *(_QWORD *)v28 = &CListViewHost::CJustInTimeItemSink::`vftable';
    *((_DWORD *)v28 + 2) = 1;
    v30 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v26 + 96LL))(
            v26,
            v28,
            &v76);
    v31 = -1;
    if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v29 = &CListViewHost::CJustInTimeItemSink::`vftable';
      CZeroInitNew::operator delete((void *)v29, (const struct std::nothrow_t *)0x10);
    }
    if ( v30 < 0 )
      goto LABEL_155;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 110) + 232LL))(*((_QWORD *)this + 110), &v80) < 0 )
      goto LABEL_154;
    v70 = 0LL;
    v32 = a2->item.mask & 0x1020B;
    v33 = a2->item.iItem;
    a2->item.iImage = -1;
    if ( a2->item.iSubItem || (v32 & 2) == 0 )
    {
LABEL_77:
      if ( (v32 & 8) != 0 )
      {
        if ( (a2->item.stateMask & 0xF00) != 0 )
        {
          v71 = (HDSA *)v73;
          v37 = 98304;
          if ( !*((_QWORD *)this + 103) )
            v37 = 229376;
          v38 = 0;
          if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v73 + 24LL))(
                 v73,
                 0LL,
                 &PKEY_SFGAOFlags,
                 &pvar,
                 v85) >= 0 )
          {
            if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
              v38 = pulRet & v37;
            PropVariantClear(&pvar);
          }
          v32 |= 8u;
          v39 = DWORD2(v70) | 0xF00;
          v40 = 0;
          if ( (v38 & 0x10000) == 0 || (*((_BYTE *)this + 804) & 1) == 0 )
          {
            if ( *((_QWORD *)this + 103) )
            {
              if ( (*((int (__fastcall **)(HDSA *, _QWORD, void *, PROPVARIANT *, _BYTE *))*v71 + 3))(
                     v71,
                     0LL,
                     &PKEY_OverlayIndex,
                     &v93,
                     v86) >= 0 )
              {
                v41 = PropVariantToInt32WithDefault(&v93, -4370);
                if ( v41 != -4370 )
                  v40 = v41 << 8;
                PropVariantClear(&v93);
              }
            }
            else if ( (v38 & 0x10000) != 0 )
            {
              v40 = 512;
            }
            else if ( (v38 & 0x20000) != 0 )
            {
              v40 = 256;
            }
          }
          if ( (v38 & 0x8000) != 0 )
          {
            v39 |= 4u;
            v40 |= 4u;
          }
        }
        else
        {
          v39 = DWORD2(v70);
          v40 = DWORD1(v70);
        }
        v42 = *((_DWORD *)this + 250);
        if ( (v42 & 0x8000000) == 0 && (v42 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
        {
          v71 = (HDSA *)*((_QWORD *)this + 108);
          v43 = 1;
          Checked = CSelectionManager::_FindChecked((CSelectionManager *)v71, v73);
          if ( Checked != -1 )
            v43 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v71[3], Checked) + 2);
          if ( (*((_DWORD *)this + 250) & 0x40000) != 0 && v43 == 3 )
            v43 = 2;
          v39 |= 0xF000u;
          v40 |= v43 << 12;
        }
        BYTE1(a2->item.stateMask) = 0;
        a2->item.stateMask |= v39;
        a2->item.state |= v40;
        v31 = -1;
      }
      if ( (v32 & 1) != 0 )
      {
        if ( a2->item.cchTextMax )
          *a2->item.pszText = 0;
        v45 = *((_DWORD *)this + 214);
        if ( (v45 & 0x400) != 0 && a2->item.iSubItem && v80 == 4 )
        {
          *((_DWORD *)this + 214) = v45 | 0x800;
        }
        else
        {
          iSubItem = a2->item.iSubItem;
          if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 110) + 232LL))(*((_QWORD *)this + 110), &v81) >= 0 )
          {
            if ( v81 == 4 )
            {
              v61 = 0;
            }
            else
            {
              v47 = (HWND)SendMessageW(*((HWND *)this + 105), 0x101Fu, 0LL, 0LL);
              v48 = v47;
              if ( v47 )
              {
                if ( (int)iSubItem < (int)SendMessageW(v47, 0x1200u, 0LL, 0LL) )
                {
                  *(_OWORD *)lParam = 0LL;
                  v95 = 0LL;
                  v96 = 0LL;
                  v97 = 0LL;
                  v98 = 0LL;
                  LODWORD(lParam[0]) = 128;
                  if ( SendMessageW(v48, 0x120Bu, iSubItem, (LPARAM)lParam) )
                    v31 = HIDWORD(v96);
                }
              }
              LODWORD(iSubItem) = v31;
            }
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 127) + 208LL))(
                   *((_QWORD *)this + 127),
                   v61,
                   (unsigned int)iSubItem,
                   &propkey) >= 0 )
            {
              (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v73 + 24LL))(
                v73,
                0LL,
                &propkey,
                &propvar,
                v87);
              cchTextMax = a2->item.cchTextMax;
              pszText = a2->item.pszText;
              if ( propvar.vt )
              {
                if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID
                  && *(_QWORD *)propkey.fmtid.Data4 == 0x2319B0B80447F794LL )
                {
                  PropVariantToString(&propvar, pszText, cchTextMax);
                }
                else
                {
                  v55 = PDFF_DEFAULT;
                  pdfFlags = PDFF_DEFAULT;
                  v56 = *((_QWORD *)this + 127);
                  if ( v56 )
                  {
                    (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v56 + 256LL))(
                      v56,
                      &propkey,
                      &pdfFlags);
                    v55 = pdfFlags;
                  }
                  PSFormatForDisplay(&propkey, &propvar, v55, pszText, cchTextMax);
                }
              }
              else
              {
                v51 = a2->item.cchTextMax;
                if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                {
                  if ( (_DWORD)cchTextMax )
                    *pszText = 0;
                }
                else
                {
                  v52 = (char *)((char *)&pszStart - (char *)pszText);
                  do
                  {
                    if ( !(v51 + 2147483646 - cchTextMax) )
                      break;
                    v53 = *(_WORD *)&v52[(_QWORD)pszText];
                    if ( !v53 )
                      break;
                    *pszText++ = v53;
                    --v51;
                  }
                  while ( v51 );
                  v54 = pszText - 1;
                  if ( v51 )
                    v54 = pszText;
                  *v54 = 0;
                }
              }
              PropVariantClear(&propvar);
            }
          }
        }
      }
      if ( (v32 & 0x200) != 0 && !a2->item.iSubItem )
      {
        p_cColumns = &a2->item.cColumns;
        if ( (*((_DWORD *)this + 214) & 0x400) != 0 )
        {
          *p_cColumns = 0;
          a2->item.puColumns = 0LL;
          *((_DWORD *)this + 214) |= 0x800u;
        }
        else if ( CListViewHost::_GetTilePropsForItem(this, v73, (unsigned __int16 **)&pv) < 0 )
        {
          *p_cColumns = 0;
          a2->item.puColumns = 0LL;
        }
        else
        {
          v58 = 20;
          if ( (*((_DWORD *)this + 250) & 0x2000000) == 0 )
            v58 = 2;
          *p_cColumns = v58;
          if ( (v32 & 0x10000) != 0 )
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
LABEL_154:
      (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v73 + 104LL))(v73, v76);
      goto LABEL_155;
    }
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v73 + 56LL))(v73) )
    {
      v32 &= ~2u;
      goto LABEL_77;
    }
    v77 = v33;
    v71 = (HDSA *)v73;
    v34 = -1;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1000) & 0x20) != 0 && *((_BYTE *)this + 800) )
    {
      v65[0] = this;
      v65[1] = &v77;
      v65[2] = &v71;
      v65[3] = &lDefault;
      *(_QWORD *)v66 = retaddr;
      v67 = "shell\\shell32\\listviewhost.cpp";
      v68 = "GetImageIndexForItem";
      v69 = 1791;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v62);
      v35 = lambda_a3942e2fce0b4a379b77329997fb71dd_::operator()(v65);
      v36 = v35;
      if ( v35 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v35,
          (int)v62,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v66,
          (const struct DiagnosticsInfo *)cchText);
      if ( *(_QWORD *)v62 )
        *(_DWORD *)(*(_QWORD *)v62 + 16LL) = v63;
      if ( v36 < 0 )
      {
        if ( v36 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x70B,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v36,
            (int)cchText);
          a2->item.iImage = -1;
          goto LABEL_77;
        }
LABEL_75:
        a2->item.iImage = v34;
        goto LABEL_77;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      if ( (*((int (__fastcall **)(HDSA *, __int64, void *, PROPVARIANT *, _BYTE *))*v71 + 3))(
             v71,
             1LL,
             &PKEY_ImageIndex,
             &propvarIn,
             v84) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
        PropVariantClear(&propvarIn);
      }
    }
    v34 = lDefault;
    goto LABEL_75;
  }
LABEL_155:
  if ( v73 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v73 + 16LL))(v73);
  return 0LL;
}
