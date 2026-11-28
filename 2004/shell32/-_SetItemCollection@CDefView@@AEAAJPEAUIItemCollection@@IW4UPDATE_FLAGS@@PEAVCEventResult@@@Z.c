/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180034A64
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800350C8 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800359A8 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x180035B64 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x180035BDC (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x180035C8C (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180035D2C (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800360D8 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007ADAC (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18008E3DC (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CA698 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E43C0 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x1801FA580 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     McTemplateU0zppqq_EtwEventWriteTransfer @ 0x180200B1C (McTemplateU0zppqq_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_SetItemCollection(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  struct IUnknown **v12; // r12
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, _QWORD); // r14
  unsigned int VisibleSlotCount; // eax
  __int64 v16; // rcx
  unsigned int v18; // ebx
  HWND v19; // rcx
  void *v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  int v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_41;
  v8 = *(_DWORD *)(a1 + 1268);
  *(_DWORD *)(a1 + 1268) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  *(_DWORD *)(a1 + 1268) = v8;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a2->lpVtbl[4].Release)(
         a2,
         *(_QWORD *)(a1 + 1240),
         a1 + 1248);
  v7 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zppqq_EtwEventWriteTransfer(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1240),
      *(_DWORD *)(a1 + 1248),
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
  }
  else
  {
    v12 = (struct IUnknown **)(a1 + 1232);
    IUnknown_Set((IUnknown **)(a1 + 1232), a2);
    CDefView::_UpdateCollectionPriority((CDefView *)a1);
    v21 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))(*v12)->lpVtbl->QueryInterface)(
           *v12,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v21) >= 0 )
    {
      if ( *(_QWORD *)(a1 + 848)
        || *(_QWORD *)(a1 + 560) && (CDefView::_GetCommonDialogViewFlags((CDefView *)a1) & 0x10) == 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, (a1 + 336) & -(__int64)(a1 != 0));
      }
      if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 120LL))(v21, 1LL);
      v13 = v21;
      v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 128LL);
      if ( (*(_DWORD *)(a1 + 800) & 0x2000000) != 0 )
        VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
      else
        VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
      v14(v13, VisibleSlotCount);
    }
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0
      && (int)IUnknown_QueryObject(*v12, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v20) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v20 + 176LL))(v20, 1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 960) + 24LL))(
           *(_QWORD *)(a1 + 960),
           1LL,
           &v22) >= 0
      && v22 )
    {
      IUnknown_SetIDList(*v12, *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 720));
    }
    if ( !(unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1) )
    {
      *(_QWORD *)(a1 + 896) = a5;
      v16 = *(_QWORD *)(a1 + 1216);
      if ( v16 )
        v7 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v16 + 96LL))(v16, *v12);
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
          v18 = -1;
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 + 144),
                 &IID_IBrowserSettings,
                 &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
                 &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v23) < 0
            || (v18 = v23) != 0 )
          {
            SHProcessMessagesUntilEvent(v19, *(void **)(a5 + 8), v18);
            v7 = *(_DWORD *)(a5 + 16);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
        }
      }
      *(_QWORD *)(a1 + 896) = 0LL;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
  }
  if ( v7 < 0 )
LABEL_41:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  return (unsigned int)v7;
}
