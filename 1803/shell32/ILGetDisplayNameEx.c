/*
 * XREFs of ILGetDisplayNameEx @ 0x1801FED90
 * Callers:
 *     ILGetDisplayName @ 0x1801FED70 (ILGetDisplayName.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     DisplayNameOfW @ 0x18009C420 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILGetDisplayNameEx(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 *a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = a1;
  if ( !a3 )
    return 0LL;
  *a3 = 0;
  if ( !a2 )
    return 0LL;
  if ( a1 )
  {
    v8 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    goto LABEL_7;
  }
  v8 = STORAGE_SHGetDesktopFolderWorker(&v12);
  if ( v8 >= 0 )
  {
LABEL_7:
    if ( a4 )
    {
      if ( (unsigned int)(a4 - 1) > 1 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        return v8 >= 0;
      }
      v9 = v12;
      if ( !v12 )
      {
        v10 = SHGetNameAndFlagsW(a2, a4 == 2, a3, 260, 0LL);
LABEL_14:
        v8 = v10;
        goto LABEL_15;
      }
      v11 = a4 == 2;
    }
    else
    {
      v9 = v12;
      v11 = 49152LL;
    }
    v10 = DisplayNameOfW(v9, a2, v11, a3, 0x104u);
    goto LABEL_14;
  }
  return v8 >= 0;
}
