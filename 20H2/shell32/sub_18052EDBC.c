/*
 * XREFs of sub_18052EDBC @ 0x18052EDBC
 * Callers:
 *     sub_18052EFF0 @ 0x18052EFF0 (sub_18052EFF0.c)
 *     sub_18052F020 @ 0x18052F020 (sub_18052F020.c)
 * Callees:
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_18052DA2C @ 0x18052DA2C (sub_18052DA2C.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_18052EDBC(__int64 a1, void **a2)
{
  char *v4; // rcx
  int v5; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = *(char **)(a1 + 128);
  if ( !v4 || !*(_WORD *)v4 )
    return 1LL;
  v5 = sub_1800D0680(v4, &pidl);
  if ( v5 >= 0 )
  {
    ILRemoveLastID(pidl);
    v5 = sub_18052DA2C(*(_QWORD *)(a1 + 144), (__int64)pidl, 0LL, &stru_180610580, a2);
    if ( v5 >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(a1 + 88));
      if ( *(_DWORD *)(a1 + 24) )
        v5 = sub_18052F34C(a2);
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v5;
}
