/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18006C3EC
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B896C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18005D7CC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18005E6E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x18006C754 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x18006C7CC (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x18006C87C (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18006C918 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006DE1C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180078B90 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800AEF44 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B85F4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E5330 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x1801D7FD8 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     McTemplateU0zppqq @ 0x1801DE3D8 (McTemplateU0zppqq.c)
 */

__int64 __fastcall CDefView::_SetItemCollection(unsigned __int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // r8d
  struct IUnknown **v12; // r15
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int VisibleSlotCount; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  IUnknown *v18; // rcx
  unsigned int v19; // esi
  void *v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  int v23; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_42;
  v8 = *(_DWORD *)(a1 + 1268);
  *(_DWORD *)(a1 + 1268) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  v9 = *(_QWORD *)(a1 + 1240);
  *(_DWORD *)(a1 + 1268) = v8;
  v7 = ((__int64 (__fastcall *)(IUnknown *, __int64, unsigned __int64))a2->lpVtbl[4].Release)(a2, v9, a1 + 1248);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zppqq(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1240),
      *(_DWORD *)(a1 + 1248),
      v7);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
  }
  else
  {
    v12 = (struct IUnknown **)(a1 + 1232);
    IUnknown_Set((IUnknown **)(a1 + 1232), a2);
    CDefView::_UpdateCollectionPriority((CDefView *)a1);
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1232);
    v22 = 0LL;
    if ( (**v13)(v13, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v22) >= 0 )
    {
      if ( *(_QWORD *)(a1 + 848)
        || *(_QWORD *)(a1 + 560) && (CDefView::_GetCommonDialogViewFlags((CDefView *)a1) & 0x10) == 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 24LL))(
          v22,
          (a1 + 336) & ((unsigned __int128)-(__int128)a1 >> 64));
      }
      if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 120LL))(v22, 1LL);
      if ( (*(_DWORD *)(a1 + 800) & 0x2000000) != 0 )
        VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
      else
        VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 128LL))(v22, VisibleSlotCount);
    }
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0
      && (int)IUnknown_QueryObject(*v12, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v21) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v21 + 176LL))(v21, 1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 960) + 24LL))(
           *(_QWORD *)(a1 + 960),
           1LL,
           &v23) >= 0
      && v23 )
    {
      IUnknown_SetIDList(*v12, *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 720));
    }
    if ( (CDefView::_GetViewFlags(a1, v15, v16) & 0x1000) == 0 )
    {
      v17 = *(_QWORD *)(a1 + 1216);
      *(_QWORD *)(a1 + 896) = a5;
      if ( v17 )
        v7 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v17 + 96LL))(v17, *v12);
      else
        v7 = -2147467259;
      if ( v7 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 1296) )
        {
          *(_BYTE *)(a1 + 1296) = 0;
          CDefView::_FireEvent((CDefView *)a1, 200, 0LL);
        }
        if ( a5 )
        {
          v18 = *(IUnknown **)(a1 + 144);
          ppvOut = 0LL;
          v19 = -1;
          if ( IUnknown_QueryService(v18, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v24) < 0
            || (v19 = v24) != 0 )
          {
            SHProcessMessagesUntilEvent(0LL, *(void **)(a5 + 8), v19);
            v7 = *(_DWORD *)(a5 + 16);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
        }
      }
      *(_QWORD *)(a1 + 896) = 0LL;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
  }
  if ( v7 < 0 )
LABEL_42:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  return (unsigned int)v7;
}
