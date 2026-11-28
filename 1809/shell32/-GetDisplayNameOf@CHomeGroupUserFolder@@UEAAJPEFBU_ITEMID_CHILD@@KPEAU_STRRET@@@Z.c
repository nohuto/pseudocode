/*
 * XREFs of ?GetDisplayNameOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180481780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804831A8 (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CHomeGroupUserFolder::GetDisplayNameOf(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int16 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 result; // rax
  int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // rax

  IsValid = CItemIDFactory<ITEM_ID,428278548>::_IsValid(a2, a2, a3, a2);
  v9 = (IsValid + 14) & -(__int64)(IsValid != 0);
  result = v9 == 0 ? 0x80070057 : 0;
  if ( v9 )
  {
    v11 = v7 & 1 | 4;
    if ( (v7 & 0x8000) == 0 )
      v11 = v7 & 1;
    v12 = v11 | 2;
    if ( (v7 & 0x4000) == 0 )
      v12 = v11;
    v13 = v12 | 8;
    if ( (v7 & 0x1000) == 0 )
      v13 = v12;
    result = ((__int64 (__fastcall *)(char *, __int64, LPWSTR *))off_1805A0400[byte_180609118[v13]])(
               (char *)this - 24,
               v8,
               &a4->pOleStr);
    if ( (int)result >= 0 )
      a4->uType = 0;
  }
  return result;
}
