/*
 * XREFs of ILIsEqualByAlias @ 0x1804E688C
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1801E1E00 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     SHLogILFromFSIL @ 0x18009B950 (SHLogILFromFSIL.c)
 */

__int64 __fastcall ILIsEqualByAlias(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v2; // rbp
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  void *v6; // rsi
  __int64 v7; // rax
  void *v8; // rdi
  unsigned int v9; // ebx

  v2 = (const ITEMIDLIST *)a2;
  v3 = (const ITEMIDLIST *)a1;
  v4 = SHLogILFromFSIL(a1, a2);
  v6 = (void *)v4;
  if ( v4 )
    v3 = (const ITEMIDLIST *)v4;
  v7 = SHLogILFromFSIL((__int64)v2, v5);
  v8 = (void *)v7;
  if ( v7 )
    v2 = (const ITEMIDLIST *)v7;
  v9 = ILIsEqual(v3, v2);
  CoTaskMemFree(v6);
  CoTaskMemFree(v8);
  return v9;
}
