/*
 * XREFs of ?ParseDisplayName@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803F30C0
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x18009AF24 (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1803F3F68 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::ParseDisplayName(
        CHomeGroupUserGroupedFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int v11; // edi

  *a6 = 0LL;
  v11 = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( v11 < 0
    || (v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**((_QWORD **)this + 14) + 24LL))(
                *((_QWORD *)this + 14),
                a2,
                a3,
                a4,
                a5,
                a6,
                a7),
        v11 < 0) )
  {
    Pidl_Set((volatile __int64 *)a6, 0LL);
    if ( a7 )
      *a7 = 0;
  }
  return (unsigned int)v11;
}
