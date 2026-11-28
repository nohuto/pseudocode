/*
 * XREFs of sub_180529F40 @ 0x180529F40
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800F54A8 @ 0x1800F54A8 (sub_1800F54A8.c)
 */

__int64 __fastcall sub_180529F40(__int64 a1, char *a2)
{
  int v4; // ebx
  LPITEMIDLIST ID; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 96) )
    return 2147549183LL;
  v4 = sub_1800D0680(a2, &pidl);
  if ( v4 >= 0 )
  {
    ID = ILFindLastID(pidl);
    v4 = sub_1800A91C4(&ID->mkid.cb, (__int64 *)(a1 + 88));
    if ( v4 >= 0 )
    {
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v4 = sub_1800F54A8(0LL, (__int64)pidl, 0LL, (__int64 *)(a1 + 80));
      if ( v4 >= 0 )
        *(_DWORD *)(a1 + 96) = 1;
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v4;
}
