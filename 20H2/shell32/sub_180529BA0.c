/*
 * XREFs of sub_180529BA0 @ 0x180529BA0
 * Callers:
 *     sub_180529DB0 @ 0x180529DB0 (sub_180529DB0.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800F54A8 @ 0x1800F54A8 (sub_1800F54A8.c)
 */

__int64 __fastcall sub_180529BA0(__int64 a1, char *a2, __int64 *a3)
{
  int v6; // ebx
  ITEMIDLIST *v7; // rbp
  LPITEMIDLIST v8; // rax
  LPITEMIDLIST v9; // rdi
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 0;
  if ( ILFindLastID((LPCITEMIDLIST)a2) == (LPITEMIDLIST)a2 )
  {
    *a3 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 96));
  }
  else
  {
    v6 = sub_1800D0680(a2, &pidl);
    if ( v6 < 0 )
    {
LABEL_10:
      *a3 = 0LL;
      return (unsigned int)v6;
    }
    v7 = pidl;
    pidl1 = 0LL;
    ILRemoveLastID(pidl);
    v6 = sub_1800D0680(*(char **)(a1 + 128), &pidl1);
    if ( v6 >= 0 )
    {
      v8 = ILCombine(pidl1, v7);
      v9 = v8;
      if ( v8 )
      {
        v6 = sub_1800F54A8(0LL, (__int64)v8, 0LL, a3);
        CoTaskMemFree(v9);
      }
      CoTaskMemFree((LPVOID)pidl1);
    }
    CoTaskMemFree(v7);
  }
  if ( v6 < 0 )
    goto LABEL_10;
  return (unsigned int)v6;
}
