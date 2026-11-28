/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180044170
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800159F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_DeleteAllPtrs @ 0x180017440 (DPA_DeleteAllPtrs.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     SHChangeNotification_Lock @ 0x18003BF40 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x180041080 (SHChangeNotification_Unlock.c)
 *     DPA_EnumCallback @ 0x1800470C0 (DPA_EnumCallback.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18006CBC4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E3594 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, HANDLE hChange, struct _DPA *dwProcId)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  ITEMIDLIST *v13; // rsi
  const ITEMIDLIST *v14; // rdx
  int v15; // r15d
  int v16; // eax
  PVOID Ptr; // rax
  int appended; // r12d
  HANDLE v19; // rax
  void *v20; // rsi
  LONG plEvent[2]; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+38h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)dwProcId);
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      v9 = 0LL;
      *(_DWORD *)(WindowLongPtrW + 96) = 2 - ((_DWORD)dwProcId != 0);
      if ( !v11 )
        return v9;
      v12 = 1LL;
LABEL_8:
      (*(void (__fastcall **)(__int64, LONG_PTR, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
        v11,
        WindowLongPtrW + 16,
        v12,
        *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    DPA_EnumCallback(*(HDPA *)(WindowLongPtrW + 104), (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    v9 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 104) )
      g_pfn_DPA_DeleteAllPtrs(*(HDPA *)(WindowLongPtrW + 104));
    v13 = 0LL;
    *(_DWORD *)(WindowLongPtrW + 116) = 1;
    *(_QWORD *)plEvent = 0LL;
    if ( !*(_QWORD *)(WindowLongPtrW + 72) || !*(_QWORD *)(WindowLongPtrW + 48) )
      goto LABEL_12;
    if ( (int)SHILCloneParent(
                *(const struct _ITEMIDLIST_RELATIVE **)(WindowLongPtrW + 40),
                (struct _ITEMIDLIST_RELATIVE **)plEvent) < 0 )
    {
LABEL_25:
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      if ( !v11 )
        return v9;
      v12 = 2LL;
      goto LABEL_8;
    }
    v13 = *(ITEMIDLIST **)plEvent;
    v14 = *(const ITEMIDLIST **)plEvent;
    if ( !*(_QWORD *)plEvent )
LABEL_12:
      v14 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
    if ( SHBindToObject(0LL, v14, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pppidl) >= 0 )
    {
      v15 = 0;
      do
      {
        if ( dwProcId )
          v16 = *(_DWORD *)dwProcId;
        else
          v16 = 0;
        if ( v15 >= v16 )
          break;
        Ptr = g_pfn_DPA_GetPtr(dwProcId, v15);
        appended = SHCreateItemWithParentAndChildId(pppidl, Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, plEvent);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (HDPA *)(WindowLongPtrW + 104),
                       *(void **)plEvent);
          if ( appended >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 8LL))(*(_QWORD *)plEvent);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 16LL))(*(_QWORD *)plEvent);
        }
        ++v15;
      }
      while ( appended >= 0 );
      (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*pppidl)[5].mkid.cb + 1))(pppidl);
    }
    CoTaskMemFree(v13);
    goto LABEL_25;
  }
  v19 = SHChangeNotification_Lock(hChange, (DWORD)dwProcId, &pppidl, plEvent);
  v9 = 0LL;
  v20 = v19;
  if ( v19 )
  {
    if ( plEvent[0] != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
    {
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)WindowLongPtrW, 1);
    }
    SHChangeNotification_Unlock(v20);
  }
  return v9;
}
