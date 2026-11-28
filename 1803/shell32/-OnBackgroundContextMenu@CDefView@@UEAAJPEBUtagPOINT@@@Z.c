/*
 * XREFs of ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801827B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180079EA0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18009A168 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18009A1A8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x18017DC40 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z @ 0x180180E84 (-IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x180181230 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18018CBE8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::OnBackgroundContextMenu(CDefView *this, const struct tagPOINT *a2)
{
  IUnknown *v2; // rdi
  HWND v5; // rcx
  struct IItem *v6; // rdx
  HCURSOR v8[2]; // [rsp+30h] [rbp-19h] BYREF
  struct IUnknown *v9; // [rsp+40h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-1h] BYREF
  int v11; // [rsp+50h] [rbp+7h]
  IUnknown *ppunk; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+60h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp+1Fh] BYREF
  struct _tagpropertykey v15; // [rsp+70h] [rbp+27h] BYREF

  v2 = (IUnknown *)((char *)this - 328);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 328)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v8, *((struct IUnknown **)this + 28));
    if ( (int)CDefView::GetGroupBy((CDefView *)((char *)this - 320), &v15, 0LL) >= 0 )
    {
      if ( (unsigned int)operator==((__int64)&v15, (__int64)&PKEY_ItemSearchLocation) )
      {
        v5 = (HWND)*((_QWORD *)this + 38);
        Point = *a2;
        ScreenToClient(v5, &Point);
        if ( (*(int (__fastcall **)(_QWORD, tagPOINT *, __int64, IUnknown **))(**((_QWORD **)this + 111) + 120LL))(
               *((_QWORD *)this + 111),
               &Point,
               1LL,
               &punk) >= 0 )
        {
          if ( punk )
          {
            ppunk = 0LL;
            if ( IsItemAGroupOrRoot((struct IItem *)punk, v6) )
              IUnknown_Set(&ppunk, punk);
            else
              ((void (__fastcall *)(IUnknown *, GUID *, IUnknown **))punk->lpVtbl[3].AddRef)(
                punk,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &ppunk);
            if ( ppunk )
            {
              v13 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, void *, GUID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &IHID_RootScopeItem,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v13) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  0LL,
                  &BHID_SFObject,
                  &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                  (char *)this + 288);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
            }
            SafeRelease<IShellFolder3>((__int64 *)&punk);
            v11 = -1;
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppunk);
          }
        }
      }
    }
    CAutoWaitCursor::~CAutoWaitCursor(v8);
    CDefView::GetItemObject(v2, 0, &GUID_000214e4_0000_0000_c000_000000000046, (void **)&v9);
    if ( v9 )
    {
      CDefView::_DoContextMenuPopup((CDefView *)v2, v9, 0x20u, *a2);
      ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  }
  return 0LL;
}
