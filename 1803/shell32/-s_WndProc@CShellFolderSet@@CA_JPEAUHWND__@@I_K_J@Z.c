/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180099030
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18004933C (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     DPA_EnumCallback @ 0x180064400 (DPA_EnumCallback.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     SHChangeNotification_Lock @ 0x180096A80 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x180099120 (SHChangeNotification_Unlock.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800B108C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BD254 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     DPA_DeleteAllPtrs @ 0x1804B3900 (DPA_DeleteAllPtrs.c)
 */

LRESULT __fastcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, HANDLE hChange, struct _DPA *dwProcId)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  ITEMIDLIST *v14; // r14
  const ITEMIDLIST *v15; // rdx
  int v16; // r15d
  int v17; // eax
  PVOID Ptr; // rax
  int appended; // r12d
  HANDLE v20; // rax
  void *v21; // rsi
  LONG plEvent[2]; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+38h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  switch ( Msg )
  {
    case 0x401u:
      v20 = SHChangeNotification_Lock(hChange, (DWORD)dwProcId, &pppidl, plEvent);
      v9 = 0LL;
      v21 = v20;
      if ( v20 )
      {
        if ( plEvent[0] != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
        {
          *(_DWORD *)(WindowLongPtrW + 96) = 0;
          *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
          CShellFolderSet::_StartEnumeration((CShellFolderSet *)WindowLongPtrW, 1);
        }
        SHChangeNotification_Unlock(v21);
      }
      break;
    case 0x402u:
      DPA_EnumCallback(*(HDPA *)(WindowLongPtrW + 104), (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      v9 = 0LL;
      if ( *(_QWORD *)(WindowLongPtrW + 104) )
        g_pfn_DPA_DeleteAllPtrs(*(HDPA *)(WindowLongPtrW + 104));
      *(_DWORD *)(WindowLongPtrW + 116) = 1;
      v13 = 0;
      v14 = 0LL;
      *(_QWORD *)plEvent = 0LL;
      if ( *(_QWORD *)(WindowLongPtrW + 72) && *(_QWORD *)(WindowLongPtrW + 48) )
      {
        v13 = SHILCloneParent(
                *(const struct _ITEMIDLIST_RELATIVE **)(WindowLongPtrW + 40),
                (struct _ITEMIDLIST_RELATIVE **)plEvent);
        v14 = *(ITEMIDLIST **)plEvent;
      }
      if ( v13 >= 0 )
      {
        v15 = v14;
        if ( !v14 )
          v15 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
        if ( SHBindToObject(0LL, v15, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pppidl) >= 0 )
        {
          v16 = 0;
          do
          {
            if ( dwProcId )
              v17 = *(_DWORD *)dwProcId;
            else
              v17 = 0;
            if ( v16 >= v17 )
              break;
            Ptr = g_pfn_DPA_GetPtr(dwProcId, v16);
            appended = SHCreateItemWithParentAndChildId(
                         pppidl,
                         Ptr,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         plEvent);
            if ( appended >= 0 )
            {
              appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                           WindowLongPtrW + 104,
                           *(_QWORD *)plEvent);
              if ( appended >= 0 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 8LL))(*(_QWORD *)plEvent);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 16LL))(*(_QWORD *)plEvent);
            }
            ++v16;
          }
          while ( appended >= 0 );
          (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*pppidl)[5].mkid.cb + 1))(pppidl);
        }
        CoTaskMemFree(v14);
      }
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      if ( v11 )
      {
        v12 = 2LL;
        goto LABEL_8;
      }
      break;
    case 0x403u:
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
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)dwProcId);
  }
  return v9;
}
