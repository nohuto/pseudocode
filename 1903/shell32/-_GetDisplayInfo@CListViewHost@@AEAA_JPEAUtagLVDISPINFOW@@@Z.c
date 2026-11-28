/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180079500
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800792A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005DB30 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800662D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180078EE8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     WrapSinkAndAdviseItem @ 0x18007A0A4 (WrapSinkAndAdviseItem.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18007A870 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _lambda_bfe26eae27bd6cc7772e61d9f34f3f4a_::operator() @ 0x180115ED4 (_lambda_bfe26eae27bd6cc7772e61d9f34f3f4a_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180409930 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x18040DD24 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x18040DE8C (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x18040E4C4 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  struct _DSA *v4; // rcx
  unsigned int iItem; // esi
  int *piColFmt; // r15
  int v7; // edx
  signed int v8; // eax
  int Item; // r12d
  struct IItem **ItemPtr; // r14
  struct IItem *v11; // rax
  struct IItem *v12; // r14
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rsi
  int v16; // r13d
  int v17; // r14d
  int v18; // r14d
  UINT v19; // esi
  int v20; // eax
  WPARAM iSubItem; // r14
  HWND v22; // rax
  HWND v23; // r12
  __int64 cchTextMax; // r12
  WCHAR *pszText; // r14
  __int64 v26; // rax
  __int64 v27; // rcx
  PROPDESC_FORMAT_FLAGS v28; // r8d
  bool v30; // zf
  int v31; // r12d
  ULONG v32; // r14d
  int v33; // r12d
  LONG v34; // ecx
  LONG v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  LONG v38; // r14d
  int v39; // eax
  int v40; // r12d
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // r14d
  int v44; // eax
  _QWORD *v45; // rcx
  __int64 v46; // rax
  char *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  PROPDESC_FORMAT_FLAGS *v50; // rax
  PROPDESC_FORMAT_FLAGS v51; // eax
  unsigned int v52; // r14d
  unsigned int v53; // r13d
  int v54; // eax
  int v55; // r14d
  int Checked; // eax
  __int64 v57; // rcx
  char *v58; // r8
  WCHAR v59; // ax
  WCHAR *v60; // rax
  UINT *p_cColumns; // r14
  int v62; // eax
  struct IItem **v63; // [rsp+28h] [rbp-E0h]
  unsigned int v64; // [rsp+38h] [rbp-D0h]
  int v65[4]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v66[4]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v67[2]; // [rsp+70h] [rbp-98h] BYREF
  const char *v68; // [rsp+78h] [rbp-90h]
  const char *v69; // [rsp+80h] [rbp-88h]
  __int16 v70; // [rsp+88h] [rbp-80h]
  _BYTE v71[4]; // [rsp+A0h] [rbp-68h] BYREF
  LONG v72; // [rsp+A4h] [rbp-64h]
  int v73; // [rsp+A8h] [rbp-60h]
  HDSA *v74; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+100h] [rbp-8h] BYREF
  LONG lDefault; // [rsp+108h] [rbp+0h] BYREF
  struct IItem *v77; // [rsp+110h] [rbp+8h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v79; // [rsp+11Ch] [rbp+14h] BYREF
  int v80; // [rsp+120h] [rbp+18h] BYREF
  _QWORD *v81; // [rsp+128h] [rbp+20h] BYREF
  ULONG pulRet; // [rsp+130h] [rbp+28h] BYREF
  int v83; // [rsp+134h] [rbp+2Ch] BYREF
  int v84; // [rsp+138h] [rbp+30h] BYREF
  __int64 v85; // [rsp+140h] [rbp+38h] BYREF
  PROPERTYKEY propkey; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v87[4]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v88[4]; // [rsp+164h] [rbp+5Ch] BYREF
  _BYTE v89[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v90[4]; // [rsp+16Ch] [rbp+64h] BYREF
  PROPVARIANT propvar; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v92[2]; // [rsp+188h] [rbp+80h] BYREF
  int v93; // [rsp+198h] [rbp+90h]
  LPARAM lParam[5]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v95; // [rsp+1D0h] [rbp+C8h]
  __int64 v96; // [rsp+1D8h] [rbp+D0h]
  __int64 v97; // [rsp+1E0h] [rbp+D8h]
  __int64 v98; // [rsp+1E8h] [rbp+E0h]
  PROPVARIANT v99; // [rsp+1F8h] [rbp+F0h] BYREF
  PROPVARIANT propvarIn; // [rsp+210h] [rbp+108h] BYREF
  PROPVARIANT pvar; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v4 = (struct _DSA *)*((_QWORD *)this + 20);
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v77 = 0LL;
  if ( v4 )
    v7 = *(_DWORD *)v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  v64 = 1;
  if ( !v4 || !*(_DWORD *)v4 || (int)iItem < v8 || (int)iItem > v7 + v8 - 1 )
  {
    v41 = *((_QWORD *)this + 131);
    if ( v41 && *((_DWORD *)this + 266) == iItem )
    {
      v47 = (char *)this + 96;
      if ( !this )
        v47 = 0LL;
      Item = WrapSinkAndAdviseItem(v41, v47, *((_QWORD *)this + 102), (char *)this + 1056);
      if ( Item < 0 )
        goto LABEL_42;
      v77 = (struct IItem *)*((_QWORD *)this + 131);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v77 + 8LL))(v77);
      goto LABEL_10;
    }
    v42 = *((_QWORD *)this + 111);
    Item = -2147467259;
    if ( !v42 )
      goto LABEL_10;
    v81 = 0LL;
    v43 = 0;
    v44 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v42 + 24LL))(
            v42,
            &GUID_6bc63938_8254_4965_9680_565933185060,
            &v81);
    v45 = v81;
    if ( v44 >= 0 )
    {
      if ( !v81 )
        goto LABEL_84;
      v46 = *v81;
      v85 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v46 + 56))(
             v81,
             v92,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &v85) >= 0 )
      {
        if ( v93 )
          goto LABEL_101;
        v48 = v92[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
        if ( v92[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
          v48 = v92[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
        if ( v48 )
LABEL_101:
          v43 = 1;
      }
      if ( v85 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
      v45 = v81;
    }
    if ( v45 )
      (*(void (__fastcall **)(_QWORD *))(*v45 + 16LL))(v45);
LABEL_84:
    if ( v43 )
    {
      v49 = *((_QWORD *)this + 134);
      if ( v49 )
      {
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v49 + 32LL))(
                 v49,
                 iItem,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v77);
      }
      else
      {
        v50 = (PROPDESC_FORMAT_FLAGS *)*((_QWORD *)this + 22);
        Item = 0;
        lDefault = 0;
        if ( v50 )
          v51 = *v50;
        else
          v51 = PDFF_DEFAULT;
        pdfFlags = v51;
        v52 = 0;
        while ( !v77 && v52 < v51 )
        {
          pv = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v52);
          v53 = lDefault + IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)pv + 40LL));
          if ( iItem < v53 )
            Item = CViewGroup::GetItem(*(CViewGroup **)pv, iItem - lDefault, &v77);
          v51 = pdfFlags;
          ++v52;
          lDefault = v53;
          if ( Item < 0 )
            goto LABEL_10;
        }
        if ( !v77 )
          Item = -2147467259;
      }
    }
    else
    {
      v63 = &v77;
      Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *))(**((_QWORD **)this + 111) + 56LL))(
               *((_QWORD *)this + 111),
               *((unsigned int *)this + 220),
               iItem,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
    }
    goto LABEL_10;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v4, iItem - v8);
  v11 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_9:
    v77 = v11;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    goto LABEL_10;
  }
  if ( (int)CListViewHost::_GetItem(this, iItem, ItemPtr) >= 0 )
  {
    Item = WrapSinkAndAdviseItem(*ItemPtr, (char *)this + 96, *((_QWORD *)this + 102), ItemPtr + 1);
    if ( Item >= 0 )
    {
      v11 = *ItemPtr;
      if ( *ItemPtr )
        goto LABEL_9;
LABEL_10:
      if ( Item < 0 )
        goto LABEL_42;
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v77 + 56LL))(v77) )
      {
        v54 = *((_DWORD *)this + 210);
        if ( (v54 & 0x400) != 0 )
        {
          *((_DWORD *)this + 210) = v54 | 0x800;
          goto LABEL_42;
        }
      }
      v12 = v77;
      v79 = 0;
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
              &v79);
      if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v15 = &CListViewHost::CJustInTimeItemSink::`vftable';
        operator delete((void *)v15, 0x10uLL);
      }
      if ( v17 < 0 )
        goto LABEL_42;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 108) + 232LL))(*((_QWORD *)this + 108), &v83) < 0 )
      {
LABEL_41:
        (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v77 + 104LL))(v77, v79);
        goto LABEL_42;
      }
      memset_0(v71, 0, 0x50uLL);
      v18 = a2->item.iItem;
      v19 = a2->item.mask & 0x1020B;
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
            if ( (v20 & 0x400) != 0 && a2->item.iSubItem && v83 == 4 )
            {
              *((_DWORD *)this + 210) = v20 | 0x800;
            }
            else
            {
              iSubItem = a2->item.iSubItem;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 108) + 232LL))(
                     *((_QWORD *)this + 108),
                     &v84) >= 0 )
              {
                if ( v84 == 4 )
                {
                  v64 = 0;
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
                      v95 = 0LL;
                      v96 = 0LL;
                      v97 = 0LL;
                      v98 = 0LL;
                      if ( SendMessageW(v23, 0x120Bu, iSubItem, (LPARAM)lParam) )
                        v16 = HIDWORD(v95);
                    }
                  }
                  LODWORD(iSubItem) = v16;
                }
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 125) + 208LL))(
                       *((_QWORD *)this + 125),
                       v64,
                       (unsigned int)iSubItem,
                       &propkey) >= 0 )
                {
                  (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v77 + 24LL))(
                    v77,
                    0LL,
                    &propkey,
                    &propvar,
                    v90);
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
                      pdfFlags = PDFF_DEFAULT;
                      if ( v27 )
                      {
                        (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v27 + 256LL))(
                          v27,
                          &propkey,
                          &pdfFlags);
                        v28 = pdfFlags;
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
                    v57 = a2->item.cchTextMax;
                    if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                    {
                      if ( (_DWORD)cchTextMax )
                        *pszText = 0;
                    }
                    else
                    {
                      v58 = (char *)((char *)&pszStart - (char *)pszText);
                      do
                      {
                        if ( !(v57 + 2147483646 - cchTextMax) )
                          break;
                        v59 = *(_WORD *)&v58[(_QWORD)pszText];
                        if ( !v59 )
                          break;
                        *pszText++ = v59;
                        --v57;
                      }
                      while ( v57 );
                      v60 = pszText - 1;
                      if ( v57 )
                        v60 = pszText;
                      *v60 = 0;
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
            else if ( CListViewHost::_GetTilePropsForItem(this, v77, (unsigned __int16 **)&pv) < 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
            }
            else
            {
              v62 = 20;
              if ( (*((_DWORD *)this + 246) & 0x2000000) == 0 )
                v62 = 2;
              *p_cColumns = v62;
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
          v30 = *((_QWORD *)this + 101) == 0LL;
          v31 = 229376;
          v74 = (HDSA *)v77;
          if ( !v30 )
            v31 = 98304;
          v32 = 0;
          if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v77 + 24LL))(
                 v77,
                 0LL,
                 &PKEY_SFGAOFlags,
                 &propvarIn,
                 v88) >= 0 )
          {
            if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
              v32 = pulRet & v31;
            PropVariantClear(&propvarIn);
          }
          v19 |= 8u;
          v33 = v73 | 0xF00;
          v34 = 0;
          lDefault = 0;
          if ( (v32 & 0x10000) == 0 || (*((_BYTE *)this + 788) & 1) == 0 )
          {
            if ( *((_QWORD *)this + 101) )
            {
              if ( (*((int (__fastcall **)(HDSA *, _QWORD, void *, PROPVARIANT *, _BYTE *))*v74 + 3))(
                     v74,
                     0LL,
                     &PKEY_OverlayIndex,
                     &pvar,
                     v89) >= 0 )
              {
                v35 = PropVariantToInt32WithDefault(&pvar, -4370);
                if ( v35 != -4370 )
                  lDefault = v35 << 8;
                PropVariantClear(&pvar);
              }
              v34 = lDefault;
            }
            else if ( (v32 & 0x10000) != 0 )
            {
              v34 = 512;
              lDefault = 512;
            }
            else
            {
              if ( (v32 & 0x20000) != 0 )
                v34 = 256;
              lDefault = v34;
            }
          }
          if ( (v32 & 0x8000) == 0 )
            goto LABEL_60;
          v33 |= 4u;
          v34 |= 4u;
        }
        else
        {
          v33 = v73;
          v34 = v72;
        }
        lDefault = v34;
LABEL_60:
        v36 = *((_DWORD *)this + 246);
        if ( (v36 & 0x8000000) == 0 && (v36 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
        {
          v55 = 1;
          v74 = (HDSA *)*((_QWORD *)this + 106);
          Checked = CSelectionManager::_FindChecked((CSelectionManager *)v74, v77);
          if ( Checked != -1 )
            v55 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v74[3], Checked) + 2);
          if ( (*((_DWORD *)this + 246) & 0x40000) != 0 && v55 == 3 )
            v55 = 2;
          v33 |= 0xF000u;
          v34 = (v55 << 12) | lDefault;
        }
        BYTE1(a2->item.stateMask) = 0;
        a2->item.stateMask |= v33;
        a2->item.state |= v34;
        goto LABEL_20;
      }
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v77 + 56LL))(v77) )
      {
        v19 &= ~2u;
        goto LABEL_19;
      }
      v30 = (*((_BYTE *)this + 984) & 0x20) == 0;
      v80 = v18;
      v38 = -1;
      v74 = (HDSA *)v77;
      lDefault = -1;
      if ( v30 || !*((_BYTE *)this + 784) )
      {
        lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        if ( (*((int (__fastcall **)(HDSA *, __int64, void *, PROPVARIANT *, _BYTE *))*v74 + 3))(
               v74,
               1LL,
               &PKEY_ImageIndex,
               &v99,
               v87) >= 0 )
        {
          lDefault = PropVariantToInt32WithDefault(&v99, lDefault);
          PropVariantClear(&v99);
        }
      }
      else
      {
        v66[0] = this;
        v66[1] = &v80;
        v66[2] = &v74;
        v66[3] = &lDefault;
        *(_QWORD *)v67 = retaddr;
        v68 = "shell\\shell32\\listviewhost.cpp";
        v69 = "GetImageIndexForItem";
        v70 = 1789;
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v37, 0);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v65);
        v39 = lambda_bfe26eae27bd6cc7772e61d9f34f3f4a_::operator()(v66);
        v40 = v39;
        if ( v39 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v39,
            (int)v65,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v67,
            (const struct DiagnosticsInfo *)v63);
        if ( *(_QWORD *)v65 )
          *(_DWORD *)(*(_QWORD *)v65 + 16LL) = v65[3];
        if ( v40 < 0 )
        {
          if ( v40 != -2147024875 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x709,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v40,
              (int)v63);
          goto LABEL_72;
        }
      }
      v38 = lDefault;
LABEL_72:
      a2->item.iImage = v38;
      goto LABEL_19;
    }
  }
LABEL_42:
  if ( v77 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v77 + 16LL))(v77);
  return 0LL;
}
