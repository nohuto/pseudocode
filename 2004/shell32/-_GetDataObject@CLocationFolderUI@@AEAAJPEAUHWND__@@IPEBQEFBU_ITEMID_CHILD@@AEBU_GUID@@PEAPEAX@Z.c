/*
 * XREFs of ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FBB08
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FBBB8 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     SHCreateDataObject @ 0x1800122E0 (SHCreateDataObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHCreateFileDataObject @ 0x180297D70 (SHCreateFileDataObject.c)
 */

HRESULT __fastcall CLocationFolderUI::_GetDataObject(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        void **ppv)
{
  HRESULT result; // eax
  struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v11 = 1077936136;
  *ppv = 0LL;
  result = (*((__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, _QWORD, struct _ITEMIDLIST_RELATIVE **, int *))*this
            + 9))(
             this,
             a3,
             a4,
             &v11);
  if ( result >= 0 )
  {
    v10 = this[2];
    if ( (v11 & 0x40000000) != 0 )
      return SHCreateFileDataObject(v10, a3, a4, 0LL, (CFSIDLData **)ppv);
    else
      return SHCreateDataObject(
               (LPCITEMIDLIST)v10,
               a3,
               (LPCITEMIDLIST *)a4,
               0LL,
               &GUID_0000010e_0000_0000_c000_000000000046,
               ppv);
  }
  return result;
}
