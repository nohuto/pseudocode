/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800806D0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18008046C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800531B4 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     _lambda_afe893a75552b30ce9e991558c518680_::operator() @ 0x18007EEE4 (_lambda_afe893a75552b30ce9e991558c518680_--operator().c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080DBC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     WrapSinkAndAdviseItem @ 0x180082034 (WrapSinkAndAdviseItem.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18039C3A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wi.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1803A2C70 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x1803A2DCC (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x1803A37B0 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  struct _DSA *v4; // rcx
  signed int iItem; // esi
  int *piColFmt; // r15
  int v7; // edx
  signed int v8; // eax
  int Item; // r14d
  struct IItem **ItemPtr; // r12
  struct IItem *v11; // rax
  struct IItem *v12; // r14
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v14; // rsi
  int v15; // r13d
  int v16; // r14d
  int v17; // r14d
  UINT v18; // esi
  int v19; // eax
  WPARAM iSubItem; // r14
  HWND v21; // rax
  HWND v22; // r12
  __int64 cchTextMax; // r12
  WCHAR *pszText; // r14
  __int64 v25; // rax
  __int64 v26; // rcx
  PROPDESC_FORMAT_FLAGS v27; // r8d
  bool v29; // zf
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v31; // r14
  int v32; // eax
  int v33; // r12d
  LONG v34; // eax
  int v35; // r12d
  ULONG v36; // r14d
  int v37; // r12d
  LONG v38; // ecx
  LONG v39; // eax
  int v40; // eax
  __int64 v41; // rcx
  char *v42; // rdx
  int v43; // eax
  int v44; // r14d
  int Checked; // eax
  __int64 v46; // rcx
  char *v47; // r8
  WCHAR v48; // ax
  WCHAR *v49; // rax
  UINT *p_cColumns; // r14
  int v51; // eax
  const struct DiagnosticsInfo *v52; // [rsp+28h] [rbp-E0h]
  __int16 v53; // [rsp+3Ch] [rbp-CCh]
  unsigned int v54; // [rsp+40h] [rbp-C8h]
  struct wil::details_abi::ThreadLocalData *v55; // [rsp+48h] [rbp-C0h] BYREF
  int v56; // [rsp+50h] [rbp-B8h]
  int v57; // [rsp+54h] [rbp-B4h]
  _QWORD v58[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v59[2]; // [rsp+78h] [rbp-90h] BYREF
  const char *v60; // [rsp+80h] [rbp-88h]
  const char *v61; // [rsp+88h] [rbp-80h]
  __int16 v62; // [rsp+90h] [rbp-78h]
  _DWORD v63[4]; // [rsp+98h] [rbp-70h] BYREF
  int v64; // [rsp+A8h] [rbp-60h]
  HDSA *v65; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+100h] [rbp-8h] BYREF
  LONG lDefault; // [rsp+108h] [rbp+0h] BYREF
  struct IItem *v68; // [rsp+110h] [rbp+8h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v70; // [rsp+11Ch] [rbp+14h] BYREF
  int v71; // [rsp+120h] [rbp+18h] BYREF
  ULONG pulRet; // [rsp+128h] [rbp+20h] BYREF
  int v73; // [rsp+12Ch] [rbp+24h] BYREF
  _DWORD v74[2]; // [rsp+130h] [rbp+28h] BYREF
  __int16 v75; // [rsp+138h] [rbp+30h]
  PROPERTYKEY propkey; // [rsp+140h] [rbp+38h] BYREF
  int v77; // [rsp+158h] [rbp+50h]
  _BYTE v78[4]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v79[4]; // [rsp+164h] [rbp+5Ch] BYREF
  _BYTE v80[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v81[4]; // [rsp+16Ch] [rbp+64h] BYREF
  PROPVARIANT propvar; // [rsp+170h] [rbp+68h] BYREF
  PROPVARIANT v83; // [rsp+188h] [rbp+80h] BYREF
  PROPVARIANT propvarIn; // [rsp+1A0h] [rbp+98h] BYREF
  PROPVARIANT pvar; // [rsp+1B8h] [rbp+B0h] BYREF
  _DWORD lParam[11]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v87; // [rsp+204h] [rbp+FCh]
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  v4 = (struct _DSA *)*((_QWORD *)this + 20);
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v68 = 0LL;
  if ( v4 )
    v7 = *(_DWORD *)v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  if ( !v4 || !*(_DWORD *)v4 || iItem < v8 || iItem > v7 + v8 - 1 )
  {
    v41 = *((_QWORD *)this + 131);
    if ( v41 && *((_DWORD *)this + 266) == iItem )
    {
      v42 = (char *)this + 96;
      if ( !this )
        v42 = 0LL;
      Item = WrapSinkAndAdviseItem(v41, v42, *((_QWORD *)this + 102), (char *)this + 1056);
      if ( Item < 0 )
        goto LABEL_42;
      v68 = (struct IItem *)*((_QWORD *)this + 131);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v68 + 8LL))(v68);
    }
    else
    {
      Item = CListViewHost::_GetItem(this, iItem, &v68);
    }
    goto LABEL_10;
  }
  Item = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v4, iItem - v8);
  v11 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_9:
    v68 = v11;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    goto LABEL_10;
  }
  if ( CListViewHost::_GetItem(this, iItem, ItemPtr) >= 0 )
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
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v68 + 56LL))(v68) )
      {
        v43 = *((_DWORD *)this + 210);
        if ( (v43 & 0x400) != 0 )
        {
          *((_DWORD *)this + 210) = v43 | 0x800;
          goto LABEL_42;
        }
      }
      v12 = v68;
      v70 = 0;
      ProcessHeap = GetProcessHeap();
      v14 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      if ( !v14 )
        goto LABEL_42;
      *(_QWORD *)v14 = &CListViewHost::CJustInTimeItemSink::`vftable';
      *((_DWORD *)v14 + 2) = 1;
      v54 = 1;
      v15 = -1;
      v16 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 96LL))(
              v12,
              v14,
              &v70);
      if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v14 = &CListViewHost::CJustInTimeItemSink::`vftable';
        CZeroInitNew::operator delete((void *)v14);
      }
      if ( v16 < 0 )
        goto LABEL_42;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 108) + 232LL))(*((_QWORD *)this + 108), &v73) < 0 )
      {
LABEL_41:
        (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v68 + 104LL))(v68, v70);
        goto LABEL_42;
      }
      memset_0(v63, 0, 0x58uLL);
      v17 = a2->item.iItem;
      v18 = a2->item.mask & 0x1020B;
      v63[0] = v18;
      a2->item.iImage = -1;
      if ( a2->item.iSubItem || (v18 & 2) == 0 )
      {
LABEL_19:
        if ( (v18 & 8) == 0 )
        {
LABEL_20:
          if ( (v18 & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
              *a2->item.pszText = 0;
            v19 = *((_DWORD *)this + 210);
            if ( (v19 & 0x400) != 0 && a2->item.iSubItem && v73 == 4 )
            {
              *((_DWORD *)this + 210) = v19 | 0x800;
            }
            else
            {
              iSubItem = a2->item.iSubItem;
              if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 108) + 232LL))(
                     *((_QWORD *)this + 108),
                     v74) >= 0 )
              {
                if ( v74[0] == 4 )
                {
                  v54 = 0;
                }
                else
                {
                  v21 = (HWND)SendMessageW(*((HWND *)this + 103), 0x101Fu, 0LL, 0LL);
                  v22 = v21;
                  if ( v21 )
                  {
                    if ( (int)iSubItem < (int)SendMessageW(v21, 0x1200u, 0LL, 0LL) )
                    {
                      memset_0(lParam, 0, 0x48uLL);
                      lParam[0] = 128;
                      if ( SendMessageW(v22, 0x120Bu, iSubItem, (LPARAM)lParam) )
                        v15 = v87;
                    }
                  }
                  LODWORD(iSubItem) = v15;
                }
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 125) + 208LL))(
                       *((_QWORD *)this + 125),
                       v54,
                       (unsigned int)iSubItem,
                       &propkey) >= 0 )
                {
                  (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v68 + 24LL))(
                    v68,
                    0LL,
                    &propkey,
                    &propvar,
                    v81);
                  cchTextMax = a2->item.cchTextMax;
                  pszText = a2->item.pszText;
                  if ( propvar.vt )
                  {
                    v25 = *(_QWORD *)&propkey.fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
                    if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
                      v25 = *(_QWORD *)propkey.fmtid.Data4 - 0x2319B0B80447F794LL;
                    if ( v25 )
                    {
                      v26 = *((_QWORD *)this + 125);
                      v27 = PDFF_DEFAULT;
                      pdfFlags = PDFF_DEFAULT;
                      if ( v26 )
                      {
                        (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v26 + 256LL))(
                          v26,
                          &propkey,
                          &pdfFlags);
                        v27 = pdfFlags;
                      }
                      PSFormatForDisplay(&propkey, &propvar, v27, pszText, cchTextMax);
                    }
                    else
                    {
                      PropVariantToString(&propvar, a2->item.pszText, cchTextMax);
                    }
                  }
                  else
                  {
                    v46 = a2->item.cchTextMax;
                    if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                    {
                      if ( (_DWORD)cchTextMax )
                        *pszText = 0;
                    }
                    else
                    {
                      v47 = (char *)((char *)&pszStart - (char *)pszText);
                      do
                      {
                        if ( !(2147483646 - cchTextMax + v46) )
                          break;
                        v48 = *(WCHAR *)((char *)pszText + (_QWORD)v47);
                        if ( !v48 )
                          break;
                        *pszText++ = v48;
                        --v46;
                      }
                      while ( v46 );
                      v49 = pszText - 1;
                      if ( v46 )
                        v49 = pszText;
                      *v49 = 0;
                    }
                  }
                  PropVariantClear(&propvar);
                }
              }
            }
          }
          if ( (v18 & 0x200) != 0 && !a2->item.iSubItem )
          {
            p_cColumns = &a2->item.cColumns;
            if ( (*((_DWORD *)this + 210) & 0x400) != 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
              *((_DWORD *)this + 210) |= 0x800u;
            }
            else if ( CListViewHost::_GetTilePropsForItem(this, v68, (unsigned __int16 **)&pv) < 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
            }
            else
            {
              v51 = 20;
              if ( (*((_DWORD *)this + 246) & 0x2000000) == 0 )
                v51 = 2;
              *p_cColumns = v51;
              if ( (v18 & 0x10000) != 0 )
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
          v29 = *((_QWORD *)this + 101) == 0LL;
          v35 = 229376;
          v65 = (HDSA *)v68;
          if ( !v29 )
            v35 = 98304;
          v36 = 0;
          if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v68 + 24LL))(
                 v68,
                 0LL,
                 &PKEY_SFGAOFlags,
                 &propvarIn,
                 v79) >= 0 )
          {
            if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
              v36 = v35 & pulRet;
            PropVariantClear(&propvarIn);
          }
          v18 |= 8u;
          v37 = v64 | 0xF00;
          v38 = 0;
          lDefault = 0;
          if ( (v36 & 0x10000) == 0 || (*((_BYTE *)this + 788) & 1) == 0 )
          {
            if ( *((_QWORD *)this + 101) )
            {
              if ( (*((int (__fastcall **)(HDSA *, _QWORD, void *, PROPVARIANT *, _BYTE *))*v65 + 3))(
                     v65,
                     0LL,
                     &PKEY_OverlayIndex,
                     &pvar,
                     v80) >= 0 )
              {
                v39 = PropVariantToInt32WithDefault(&pvar, -4370);
                if ( v39 != -4370 )
                  lDefault = v39 << 8;
                PropVariantClear(&pvar);
              }
              v38 = lDefault;
            }
            else if ( (v36 & 0x10000) != 0 )
            {
              v38 = 512;
              lDefault = 512;
            }
            else
            {
              if ( (v36 & 0x20000) != 0 )
                v38 = 256;
              lDefault = v38;
            }
          }
          if ( (v36 & 0x8000) == 0 )
            goto LABEL_75;
          v37 |= 4u;
          v38 |= 4u;
        }
        else
        {
          v37 = v64;
          v38 = v63[3];
        }
        lDefault = v38;
LABEL_75:
        v40 = *((_DWORD *)this + 246);
        if ( (v40 & 0x8000000) == 0 && (v40 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
        {
          v44 = 1;
          v65 = (HDSA *)*((_QWORD *)this + 106);
          Checked = CSelectionManager::_FindChecked((CSelectionManager *)v65, v68);
          if ( Checked != -1 )
            v44 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v65[3], Checked) + 2);
          if ( (*((_DWORD *)this + 246) & 0x40000) != 0 && v44 == 3 )
            v44 = 2;
          v37 |= 0xF000u;
          v38 = (v44 << 12) | lDefault;
        }
        BYTE1(a2->item.stateMask) = 0;
        a2->item.stateMask |= v37;
        a2->item.state |= v38;
        goto LABEL_20;
      }
      if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v68 + 56LL))(v68) )
      {
        v18 &= ~2u;
        goto LABEL_19;
      }
      v29 = (*((_BYTE *)this + 984) & 0x20) == 0;
      v65 = (HDSA *)v68;
      v71 = v17;
      lDefault = -1;
      if ( !v29 && *((_BYTE *)this + 784) )
      {
        v58[0] = this;
        v58[1] = &v71;
        v58[2] = &v65;
        v58[3] = &lDefault;
        *(_QWORD *)v59 = retaddr;
        v60 = "shell\\shell32\\listviewhost.cpp";
        v61 = "GetImageIndexForItem";
        v62 = 1789;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
          wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState();
        v74[1] = 7;
        LOBYTE(v53) = 3;
        v75 = v53;
        v77 = 0;
        ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache((wil::details_abi *)1);
        v55 = ThreadLocalDataCache;
        v31 = ThreadLocalDataCache;
        if ( ThreadLocalDataCache )
        {
          v57 = *((_DWORD *)ThreadLocalDataCache + 4);
          v18 = v63[0];
          v31 = v55;
          v56 = **((_DWORD **)ThreadLocalDataCache + 1);
          *((_DWORD *)ThreadLocalDataCache + 4) = v56;
        }
        v32 = lambda_afe893a75552b30ce9e991558c518680_::operator()((__int64)v58);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v32,
            (int)&v55,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (unsigned int)v59,
            v52);
          v31 = v55;
        }
        if ( v31 )
          *((_DWORD *)v31 + 4) = v57;
        if ( v33 != -2147024875 )
        {
          if ( v33 >= 0 )
          {
LABEL_58:
            v34 = lDefault;
LABEL_59:
            a2->item.iImage = v34;
            goto LABEL_19;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x709,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v33);
        }
        v34 = -1;
        goto LABEL_59;
      }
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      if ( (*((int (__fastcall **)(HDSA *, __int64, void *, PROPVARIANT *, _BYTE *))*v65 + 3))(
             v65,
             1LL,
             &PKEY_ImageIndex,
             &v83,
             v78) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&v83, lDefault);
        PropVariantClear(&v83);
      }
      goto LABEL_58;
    }
  }
LABEL_42:
  if ( v68 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v68 + 16LL))(v68);
  return 0LL;
}
