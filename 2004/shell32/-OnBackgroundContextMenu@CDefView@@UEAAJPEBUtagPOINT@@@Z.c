/*
 * XREFs of ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801EC830
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x180046DBC (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18004A89C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008EC90 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801E76A0 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z @ 0x1801EAB50 (-IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801EAF18 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801F6F50 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnBackgroundContextMenu(CDefView *this, const struct tagPOINT *a2)
{
  IUnknown *v4; // rdi
  struct IItem *v5; // rdx
  HCURSOR v7[2]; // [rsp+30h] [rbp-19h] BYREF
  struct IUnknown *v8; // [rsp+40h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-1h] BYREF
  int v10; // [rsp+50h] [rbp+7h]
  IUnknown *ppunk; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+60h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp+1Fh] BYREF
  struct _tagpropertykey v14; // [rsp+70h] [rbp+27h] BYREF

  v4 = (IUnknown *)((char *)this - 328);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 328)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v7, *((struct IUnknown **)this + 28));
    if ( (int)CDefView::GetGroupBy((CDefView *)((char *)this - 320), &v14, 0LL) >= 0 )
    {
      if ( (unsigned int)operator==((__int64)&v14, (__int64)&PKEY_ItemSearchLocation) )
      {
        Point = *a2;
        ScreenToClient(*((HWND *)this + 38), &Point);
        if ( (*(int (__fastcall **)(_QWORD, tagPOINT *, __int64, IUnknown **))(**((_QWORD **)this + 111) + 120LL))(
               *((_QWORD *)this + 111),
               &Point,
               1LL,
               &punk) >= 0 )
        {
          if ( punk )
          {
            ppunk = 0LL;
            if ( IsItemAGroupOrRoot((struct IItem *)punk, v5) )
              IUnknown_Set(&ppunk, punk);
            else
              ((void (__fastcall *)(IUnknown *, GUID *, IUnknown **))punk->lpVtbl[3].AddRef)(
                punk,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &ppunk);
            if ( ppunk )
            {
              v12 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, void *, GUID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &IHID_RootScopeItem,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v12) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v12 + 24LL))(
                  v12,
                  0LL,
                  &BHID_SFObject,
                  &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                  (char *)this + 288);
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
            }
            SafeRelease<IShellItemArray>((__int64 *)&punk);
            v10 = -1;
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppunk);
          }
        }
      }
    }
    CAutoWaitCursor::~CAutoWaitCursor(v7);
    CDefView::GetItemObject(v4, 0, &GUID_000214e4_0000_0000_c000_000000000046, (void **)&v8);
    if ( v8 )
    {
      CDefView::_DoContextMenuPopup((CDefView *)v4, v8, 0x20u, *a2);
      ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  }
  return 0LL;
}
