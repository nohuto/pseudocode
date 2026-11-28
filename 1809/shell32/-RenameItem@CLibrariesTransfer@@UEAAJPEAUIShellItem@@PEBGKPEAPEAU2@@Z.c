/*
 * XREFs of ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180457B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18001D714 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z @ 0x180457D38 (-ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RenameItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        char *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  __int64 result; // rax
  int v10; // ebx
  __int64 v11; // rcx
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rax
  char *v17; // rdx
  WCHAR v18; // r8
  WCHAR *v19; // rax
  int v20; // r8d
  const struct _GUID *v21; // r9
  struct IShellItem *v22; // [rsp+30h] [rbp-278h] BYREF
  struct IShellItem *v23; // [rsp+38h] [rbp-270h] BYREF
  __int64 v24; // [rsp+40h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-258h] BYREF

  *a5 = 0LL;
  result = GetRelatedItem<IIdentityName>(
             (__int64)a2,
             0LL,
             (__int64)a3,
             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v24);
  if ( (int)result >= 0 )
  {
    v10 = StringCchCopyW((char *)pszPath, 260LL, a3);
    if ( v10 >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v11 = 260LL;
      v12 = pszPath;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v10 = -2147024809;
      if ( v11 )
        v10 = 0;
      v13 = 260 - v11;
      if ( v11 )
      {
        v14 = &pszPath[v13];
        v15 = 260 - v13;
        if ( 260 != v13 )
        {
          v16 = 2147483646LL;
          v17 = (char *)((char *)L".library-ms" - (char *)v14);
          do
          {
            if ( !v16 )
              break;
            v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
            if ( !v18 )
              break;
            *v14 = v18;
            --v16;
            ++v14;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 1;
        v10 = -2147024774;
        if ( v15 )
        {
          v19 = v14;
          v10 = 0;
        }
        *v19 = 0;
      }
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *, _QWORD, struct IShellItem **))(**((_QWORD **)this + 2)
                                                                                                + 80LL))(
                *((_QWORD *)this + 2),
                v24,
                pszPath,
                a4,
                &v23);
        if ( v10 >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(a2, &v22);
          if ( v10 >= 0 )
          {
            v10 = ReparseItemFromFolderItem(v23, v22, v20, v21, (void **)a5);
            ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
          }
          ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    return (unsigned int)v10;
  }
  return result;
}
