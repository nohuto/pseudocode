/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802B4AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHCreateItemWithParent @ 0x180040050 (SHCreateItemWithParent.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180243268 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180243268.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180264930 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180264C90 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180264FE8 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802B4060 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802B52F0 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1802B62C0 (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::Draw(CItemThumbnail *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v6; // rcx
  int ContentBounds; // edi
  __int64 v8; // r8
  int *v9; // rax
  float v10; // xmm0_4
  int v11; // ecx
  int v12; // esi
  int v13; // r12d
  int v14; // eax
  CThumbnailLookupTable *v15; // rcx
  LONG v16; // r14d
  LONG v17; // r15d
  int v18; // r13d
  int v19; // eax
  struct _DSA *v20; // rcx
  _DWORD *ItemPtr; // rax
  __int64 v22; // r8
  bool v23; // zf
  int left; // esi
  LONG right; // edi
  int v26; // edi
  LONG v27; // ecx
  int v28; // eax
  struct _DSA *v29; // rcx
  _QWORD **v30; // rax
  const ITEMIDLIST *v31; // rdi
  int v33; // [rsp+30h] [rbp-D0h]
  int v34; // [rsp+34h] [rbp-CCh]
  int v35; // [rsp+38h] [rbp-C8h]
  unsigned int v36; // [rsp+3Ch] [rbp-C4h] BYREF
  int v37; // [rsp+40h] [rbp-C0h]
  LONG v38; // [rsp+44h] [rbp-BCh] BYREF
  LONG v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h]
  int v41; // [rsp+50h] [rbp-B0h]
  struct tagSIZE v42; // [rsp+58h] [rbp-A8h]
  HDC v43; // [rsp+60h] [rbp-A0h]
  const struct tagRECT *v44; // [rsp+68h] [rbp-98h]
  __int128 v45; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+80h] [rbp-80h]
  struct _tagpropertykey v47; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v48[6]; // [rsp+B0h] [rbp-50h] BYREF
  HDC v49; // [rsp+C8h] [rbp-38h]
  int v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+D4h] [rbp-2Ch]
  int v52; // [rsp+D8h] [rbp-28h]
  int v53; // [rsp+DCh] [rbp-24h]
  int v54; // [rsp+E8h] [rbp-18h]
  int v55; // [rsp+ECh] [rbp-14h]
  int v56; // [rsp+F0h] [rbp-10h]
  void *ppvItem; // [rsp+110h] [rbp+10h] BYREF
  int i[2]; // [rsp+118h] [rbp+18h] BYREF
  tagRECT rc; // [rsp+120h] [rbp+20h] BYREF
  struct IImageList2 *v60; // [rsp+130h] [rbp+30h] BYREF
  struct tagRECT v61; // [rsp+138h] [rbp+38h] BYREF
  __int128 v62; // [rsp+148h] [rbp+48h] BYREF
  int v63; // [rsp+158h] [rbp+58h]
  struct _tagpropertykey v64; // [rsp+15Ch] [rbp+5Ch]

  v37 = a4;
  v44 = a3;
  v43 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_ItemThumbnail_Draw_Start, (__int64)a3);
  ContentBounds = CItemThumbnail::GetContentBounds(this, a3, &v61);
  if ( ContentBounds >= 0 )
  {
    v9 = (int *)*((_QWORD *)this + 10);
    v10 = (float)*((int *)this + 11);
    v11 = (int)(float)((float)((float)(v61.right - v61.left) * 0.00390625) * (float)*((int *)this + 10));
    v41 = v11;
    v40 = (int)(float)((float)((float)(v61.bottom - v61.top) * 0.00390625) * v10);
    if ( v9 )
      v12 = *v9;
    else
      v12 = 0;
    v60 = 0LL;
    v13 = v12 - 1;
    v35 = v12;
    v14 = v11 * (v12 - 1);
    v15 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
    v16 = v61.right - v61.left - v14;
    v42.cx = v16;
    v17 = v61.bottom - v61.top - (int)(float)((float)((float)(v61.bottom - v61.top) * 0.00390625) * v10) * (v12 - 1);
    v42.cy = v17;
    v18 = 0;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      v15,
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v60);
    if ( ContentBounds >= 0 )
    {
      v34 = 0;
      v33 = 0;
      do
      {
        if ( v18 >= v12 )
          break;
        v19 = v13;
        v20 = (struct _DSA *)*((_QWORD *)this + 10);
        if ( (*((_BYTE *)this + 56) & 0x20) == 0 )
          v19 = v18;
        i[0] = v19;
        ItemPtr = g_pfn_DSA_GetItemPtr(v20, v19);
        v23 = (*((_BYTE *)this + 56) & 8) == 0;
        LODWORD(ppvItem) = *ItemPtr;
        if ( v23
          || (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v22, &v36) < 0
          || !CThumbnailLookupTable::IsDrawingSystemIcon(
                *((CThumbnailLookupTable **)this + 2),
                (unsigned int)ppvItem,
                v36) )
        {
          ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v60, (int)ppvItem, v42, &rc);
          if ( ContentBounds >= 0 )
          {
            if ( !v37 || *((_DWORD *)this + 7) )
            {
              right = rc.right;
              left = rc.left;
            }
            else
            {
              left = v16 - rc.right + rc.left;
              right = v16;
              rc.left = left;
              rc.right = v16;
            }
            if ( !*((_DWORD *)this + 7) )
            {
              OffsetRect(&rc, v34, v17 + rc.top + v33 - rc.bottom);
              right = rc.right;
              left = rc.left;
            }
            memset_0(v48, 0, 0x58uLL);
            v26 = right - left;
            v48[4] = (_DWORD)ppvItem;
            v27 = v44->left;
            v49 = v43;
            v51 = rc.top + v44->top;
            v23 = *((_DWORD *)this + 6) == 0;
            v53 = rc.bottom - rc.top;
            v54 = -16777216;
            v55 = -16777216;
            v28 = 393217;
            v50 = left + v27;
            if ( !v23 )
              v28 = 425985;
            v48[0] = 88;
            v29 = (struct _DSA *)*((_QWORD *)this + 10);
            v56 = v28;
            v52 = v26;
            v30 = (_QWORD **)g_pfn_DSA_GetItemPtr(v29, i[0]);
            v31 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD *))(*v30[1] + 24LL))(v30[1]);
            if ( v31 )
            {
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(
                     0LL,
                     *((IShellFolder **)this + 9),
                     v31,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem) >= 0 )
              {
                v62 = PKEY_AppUserModel_HostEnvironment;
                v63 = 14;
                v64 = PKEY_Tile_Background;
                *(_QWORD *)i = 0LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)i,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                            1u,
                            (__int64)&v62,
                            2u) >= 0 )
                {
                  v46 = 14;
                  v45 = PKEY_AppUserModel_HostEnvironment;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(i, &v45, &v38) >= 0
                    && (unsigned int)(v38 - 1) <= 1 )
                  {
                    v47 = PKEY_Tile_Background;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                i,
                                (__int128 *)&v47,
                                &v39) >= 0 )
                    {
                      v56 &= ~1u;
                      v54 = (unsigned __int8)v39 | (BYTE2(v39) << 16) | v39 & 0xFF00;
                    }
                  }
                }
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)i);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
            }
            v12 = v35;
            ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, _DWORD *))v60->lpVtbl->Draw)(v60, v48);
          }
        }
        ++v18;
        v33 += v40;
        --v13;
        v34 += v41;
      }
      while ( ContentBounds >= 0 );
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v60);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&Shell32_ItemThumbnail_Draw_Stop, v8);
  return (unsigned int)ContentBounds;
}
