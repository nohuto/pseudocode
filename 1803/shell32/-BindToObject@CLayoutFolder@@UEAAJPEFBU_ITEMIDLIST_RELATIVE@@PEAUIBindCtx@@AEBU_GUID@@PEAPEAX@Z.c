/*
 * XREFs of ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180268D50
 * Callers:
 *     ?BindToStorage@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180268E50 (-BindToStorage@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18026A150 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ILCloneFirst @ 0x180095160 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18026AEA0 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLayoutFolder::BindToObject(
        CLayoutFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  const struct _ITEMID_CHILD *v9; // rax
  const struct _ITEMID_CHILD *v10; // rsi
  _WORD *v11; // rdi
  int Folder; // ebx
  void *ppv; // [rsp+30h] [rbp-58h] BYREF

  *a5 = 0LL;
  v9 = (const struct _ITEMID_CHILD *)ILCloneFirst(a2);
  v10 = v9;
  if ( v9 )
  {
    v11 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
    if ( v11 && *v11 )
    {
      Folder = CLayoutFolder::_CreateFolder(
                 (CLayoutFolder *)((char *)this - 40),
                 v9,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &ppv);
      if ( Folder >= 0 )
      {
        Folder = (*(__int64 (__fastcall **)(void *, _WORD *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)ppv + 40LL))(
                   ppv,
                   v11,
                   a3,
                   a4,
                   a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      Folder = CLayoutFolder::_CreateFolder((CLayoutFolder *)((char *)this - 40), v9, a4, a5);
    }
    CoTaskMemFree(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Folder;
}
