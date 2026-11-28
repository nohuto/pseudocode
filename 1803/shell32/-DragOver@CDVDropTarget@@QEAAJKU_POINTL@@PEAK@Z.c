/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18017BDEC
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x18017C4A0 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800A3E20 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017B798 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x18017DC40 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x18018010C (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x180180B4C (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x180180B84 (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180181190 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180181250 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801842A4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x180186694 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x180186CCC (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018AC34 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18018E974 (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801918D4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18019545C (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x180195C0C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  bool v4; // r15
  unsigned int v5; // r12d
  char *v6; // rsi
  unsigned int *v7; // r14
  __int64 *v10; // rcx
  __int64 v11; // rax
  struct IItem **v12; // r14
  struct IItem *v13; // rdx
  struct IItem *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int8 v16; // cl
  __int64 v17; // rcx
  FavoritesTelemetry *v18; // rax
  unsigned int v19; // r13d
  unsigned int *v20; // r15
  struct IItem *v21; // rdx
  __int64 v22; // rcx
  struct IDropTarget *v23; // rax
  char *v24; // rdx
  unsigned int v25; // r9d
  int v26; // r8d
  struct IItem **v27; // rdx
  unsigned int v28; // eax
  __int16 v29; // dx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v34; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v37[1052]; // [rsp+44h] [rbp-BCh] BYREF
  struct IDropTarget *v38; // [rsp+460h] [rbp+360h] BYREF
  struct IItem *v39; // [rsp+468h] [rbp+368h] BYREF
  int v40; // [rsp+470h] [rbp+370h]
  unsigned int v41; // [rsp+478h] [rbp+378h] BYREF
  struct IItem *v42; // [rsp+480h] [rbp+380h] BYREF
  __int64 v43; // [rsp+488h] [rbp+388h]
  BOOL v44; // [rsp+490h] [rbp+390h] BYREF
  struct _POINTL v45; // [rsp+498h] [rbp+398h] BYREF
  struct _tagpropertykey v46; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = 0;
  v5 = a2;
  v6 = (char *)this - 456;
  v34 = 0;
  v7 = a4;
  if ( !*(_QWORD *)this
    || !(unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 456), *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)v6 + 152) )
  {
    *v7 = 0;
    return 0LL;
  }
  if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v6) )
    *v7 = 0;
  v10 = (__int64 *)*((_QWORD *)v6 + 152);
  v41 = 0;
  v45 = a3;
  v11 = *v10;
  v44 = 1;
  (*(void (__fastcall **)(__int64 *, _QWORD, struct _POINTL *, __int64, struct _POINTL *))(v11 + 112))(
    v10,
    0LL,
    &v45,
    1LL,
    &v45);
  (*(void (__fastcall **)(_QWORD, struct _POINTL *, __int64, struct IItem **))(**((_QWORD **)v6 + 152) + 120LL))(
    *((_QWORD *)v6 + 152),
    &v45,
    1LL,
    &v39);
  if ( v39 && (v6[800] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v6 + 152), &v39) & 1) != 0 )
  {
    SafeRelease<IShellFolder3>((__int64 *)&v39);
    v40 = -1;
  }
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v39, (CDVDropTarget *)((char *)this + 8)) )
  {
    SetLCITEM(v39, v40, (CDVDropTarget *)((char *)this + 8));
    v12 = (struct IItem **)((char *)this + 8);
    v13 = (struct IItem *)*((_QWORD *)this + 1);
    v38 = 0LL;
    if ( v13 )
    {
      CDVDropTarget::_GetDropTargetForIItem(this, v13, &v38);
      if ( v38 )
        goto LABEL_28;
      if ( (int)CDefView::GetGroupBy((CDefView *)(v6 + 8), &v46, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)&v46, (__int64)&PKEY_ItemSearchLocation) )
        {
          v14 = *v12;
          v42 = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)v14 + 80LL))(
                 v14,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v42) >= 0 )
          {
            CDVDropTarget::_GetDropTargetForIItem(this, v42, &v38);
            v4 = v38 != 0LL;
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v42);
        }
        else if ( (unsigned int)operator==((__int64)&v46, (__int64)&PKEY_Home_Grouping) )
        {
          v42 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v42);
          if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(*(_QWORD *)*v12 + 72LL))(
                 *v12,
                 &IHID_ShellItemGroup,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v42) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v42 + 64LL))(
                 v42,
                 *((_QWORD *)v6 + 78),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v38) >= 0 )
          {
            v4 = 1;
            if ( FavoritesTelemetry::IsEnabled(v16, v15) )
            {
              v18 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                            v17,
                                            lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v18, *(struct IDataObject **)this);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v42);
        }
      }
      if ( v38 )
      {
LABEL_28:
        v34 = 1;
      }
      else
      {
        SafeRelease<IShellFolder3>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6)
      || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v6 + 696), (CDVDropTarget *)((char *)this + 8)) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v12, *((_DWORD *)this + 4), (struct tagLCITEM *)(v6 + 696));
      v21 = *v12;
      if ( *v12 )
      {
        v23 = v38;
        v38 = 0LL;
        *((_QWORD *)this + 5) = v23;
      }
      else
      {
        v22 = *((_QWORD *)v6 + 89);
        *((_QWORD *)this + 5) = v22;
        if ( v22 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          v21 = (struct IItem *)*((_QWORD *)this + 1);
        }
      }
      if ( !v21 || v4 )
        v24 = 0LL;
      else
        v24 = (char *)this + 8;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v6 + 152) + 128LL))(*((_QWORD *)v6 + 152), v24);
      v20 = a4;
      v5 = a2;
      if ( *((_QWORD *)this + 5) )
      {
        v41 = *a4;
        CDefView::_AlterEffect((CDefView *)v6, a2, &v41, 1u);
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                a2,
                a3,
                &v41);
        v25 = 2;
      }
      else
      {
        v19 = v44;
        v25 = 3;
      }
      CDefView::_AlterEffect((CDefView *)v6, a2, &v41, v25);
      *((_DWORD *)this + 7) = *v12 == 0LL;
      goto LABEL_49;
    }
    v7 = a4;
    v5 = a2;
  }
  if ( *((_DWORD *)this + 15) == v5 || !*((_QWORD *)this + 5) )
  {
    v19 = 0;
    v41 = *((_DWORD *)this + 14);
  }
  else
  {
    v41 = *v7;
    CDefView::_AlterEffect((CDefView *)v6, v5, &v41, 1u);
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v5,
            a3,
            &v41);
    CDefView::_AlterEffect((CDefView *)v6, v5, &v41, 2u);
  }
  v20 = a4;
LABEL_49:
  SafeRelease<IShellFolder3>((__int64 *)&v39);
  v40 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v6) )
  {
    v26 = -2147467259;
    v42 = 0LL;
    v43 = 0LL;
    if ( *((_DWORD *)this + 7) && v41 )
      v26 = (*(__int64 (__fastcall **)(_QWORD, struct _POINTL *, struct IItem **))(**((_QWORD **)v6 + 152) + 136LL))(
              *((_QWORD *)v6 + 152),
              &v45,
              &v42);
    v27 = &v42;
    if ( v26 < 0 )
      v27 = 0LL;
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v6 + 152) + 144LL))(*((_QWORD *)v6 + 152), v27);
    SafeRelease<IShellFolder3>((__int64 *)&v42);
    LODWORD(v43) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v6 + 8))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v34 )
      {
        RemoveDescriptionFromDataObject(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription);
      }
      else
      {
        v36 = 8;
        memset_0(v37, 0, 0x410uLL);
        DataObj_SetBlob(*(struct IDataObject **)this, g_cfDropDescription, &v36, 0x414u);
      }
    }
  }
  v28 = v41;
  v29 = g_cfDisableDragText;
  *((_DWORD *)this + 14) = v41;
  *((_DWORD *)this + 15) = v5;
  *v20 = v28 | 0x80000000;
  v44 = *((_QWORD *)this + 5) == *((_QWORD *)v6 + 89);
  DataObj_SetBlob(*(struct IDataObject **)this, v29, &v44, 4u);
  v30 = *((_QWORD *)v6 + 121);
  if ( v30 )
  {
    v31 = *v20;
    v42 = (struct IItem *)a3;
    (*(void (__fastcall **)(__int64, struct IItem **, __int64))(*(_QWORD *)v30 + 40LL))(v30, &v42, v31);
  }
  *((_DWORD *)this + 6) = 1;
  return v19;
}
