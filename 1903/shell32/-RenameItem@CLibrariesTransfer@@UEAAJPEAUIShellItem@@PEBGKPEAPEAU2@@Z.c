/*
 * XREFs of ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180459B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18002062C (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z @ 0x180459D68 (-ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RenameItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        char *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  signed int Related; // ebx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  __int64 v12; // rax
  WCHAR *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  char *v16; // rax
  WCHAR v17; // r8
  WCHAR *v18; // rax
  int v19; // r8d
  const struct _GUID *v20; // r9
  struct IShellItem *v22; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a5 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v24);
  if ( Related >= 0 )
  {
    Related = StringCchCopyW((char *)pszPath, 260LL, a3);
    if ( Related >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v10 = 260LL;
      v11 = pszPath;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      Related = v10 == 0 ? 0x80070057 : 0;
      if ( v10 )
        v12 = 260 - v10;
      else
        v12 = 0LL;
      if ( v10 )
      {
        v13 = &pszPath[v12];
        v14 = 260 - v12;
        if ( 260 != v12 )
        {
          v15 = 2147483646LL;
          v16 = (char *)((char *)L".library-ms" - (char *)v13);
          do
          {
            if ( !v15 )
              break;
            v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v13 = v17;
            --v15;
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        v18 = v13 - 1;
        if ( v14 )
          v18 = v13;
        Related = v14 == 0 ? 0x8007007A : 0;
        *v18 = 0;
      }
      if ( Related >= 0 )
      {
        Related = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *, _QWORD, struct IShellItem **))(**((_QWORD **)this + 2) + 80LL))(
                    *((_QWORD *)this + 2),
                    v24,
                    pszPath,
                    a4,
                    &v23);
        if ( Related >= 0 )
        {
          Related = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(a2, &v22);
          if ( Related >= 0 )
          {
            Related = ReparseItemFromFolderItem(v23, v22, v19, v20, (void **)a5);
            ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
          }
          ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)Related;
}
