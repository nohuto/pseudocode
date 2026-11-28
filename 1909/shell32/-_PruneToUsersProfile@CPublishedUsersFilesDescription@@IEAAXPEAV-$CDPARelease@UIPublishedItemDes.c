/*
 * XREFs of ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x18046C318
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18046A7F0 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801E1718 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18030D968 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 */

HRESULT __fastcall CPublishedUsersFilesDescription::_PruneToUsersProfile(__int64 a1, HDPA *a2, char a3)
{
  HRESULT result; // eax
  int v6; // ebx
  int v7; // ebx
  INT_PTR v8; // rdi
  BOOL v9; // r14d
  PVOID Ptr; // rsi
  struct IShellItem *v11; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  result = SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS|KF_FLAG_DONT_VERIFY,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&ppv);
  if ( result >= 0 )
  {
    if ( *a2 )
      v6 = *(_DWORD *)*a2;
    else
      v6 = 0;
    v7 = v6 - 1;
    if ( v7 >= 0 )
    {
      v8 = v7;
      do
      {
        v9 = 1;
        Ptr = g_pfn_DPA_GetPtr(*a2, v8);
        if ( (*(int (__fastcall **)(PVOID, GUID *, struct IShellItem **))(*(_QWORD *)Ptr + 40LL))(
               Ptr,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v11) < 0 )
          goto LABEL_16;
        if ( (unsigned int)IsLibrary(v11) )
        {
          if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v11->lpVtbl->GetParent)(v11, &v12) >= 0 )
          {
            v9 = !AreItemsEqualByPath(v12, ppv);
            ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
          }
        }
        else
        {
          v9 = 0;
        }
        ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
        if ( v9 || a3 && (*(int (__fastcall **)(PVOID, int *))(*(_QWORD *)Ptr + 56LL))(Ptr, &v14) >= 0 && !v14 )
        {
LABEL_16:
          g_pfn_DPA_DeletePtr(*a2, v7);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        }
        --v8;
        --v7;
      }
      while ( v7 >= 0 );
    }
    return ((__int64 (__fastcall *)(struct IShellItem *))ppv->lpVtbl->Release)(ppv);
  }
  return result;
}
