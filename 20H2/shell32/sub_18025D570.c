/*
 * XREFs of sub_18025D570 @ 0x18025D570
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020BFA0 @ 0x18020BFA0 (sub_18020BFA0.c)
 *     sub_18025FECC @ 0x18025FECC (sub_18025FECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025D570(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0 && *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    ppvItem = 0LL;
    sub_18001DEC0((__int64 *)&ppvItem);
    v6 = SHCreateItemWithParent(0LL, a2, a3, &stru_1805F46A0, &ppvItem);
    if ( v6 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 12);
      v8 = sub_18020BFA0(a2, (__int64)a3);
      if ( (unsigned __int8)sub_18025FECC(v9, v8, v7) )
      {
        v6 = 0;
        if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0 )
          *(_DWORD *)(a1 + 16) = 1;
      }
      else
      {
        v6 = 1;
      }
    }
    sub_18001DEC0((__int64 *)&ppvItem);
  }
  return (unsigned int)v6;
}
