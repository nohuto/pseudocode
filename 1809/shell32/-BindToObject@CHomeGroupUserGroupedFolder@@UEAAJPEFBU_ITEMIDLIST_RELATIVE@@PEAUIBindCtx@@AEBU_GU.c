/*
 * XREFs of ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045EC70
 * Callers:
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045EC70 (-BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?BindToStorage@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045EDA0 (-BindToStorage@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045EC70 (-BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x180462478 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::BindToObject(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  _WORD *v10; // rdi
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  void *v13; // [rsp+38h] [rbp-60h] BYREF

  *a5 = 0LL;
  v9 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pv);
  if ( v9 >= 0 )
  {
    v10 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
    if ( v10 && *v10 )
    {
      v9 = CHomeGroupUserGroupedFolder::BindToObject(
             this,
             (const struct _ITEMIDLIST_RELATIVE *)pv,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v13);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(void *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v13 + 40LL))(
               v13,
               v10,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v9 = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**((_QWORD **)this + 14) + 40LL))(
               *((_QWORD *)this + 14),
               a2,
               a3,
               a4,
               a5);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
