/*
 * XREFs of sub_1800EEF4C @ 0x1800EEF4C
 * Callers:
 *     sub_1800EEAD0 @ 0x1800EEAD0 (sub_1800EEAD0.c)
 *     sub_1800EEB94 @ 0x1800EEB94 (sub_1800EEB94.c)
 * Callees:
 *     sub_1800EF03C @ 0x1800EF03C (sub_1800EF03C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800EEF4C(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  bool v5; // zf
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *(_DWORD *)(a1 + 632)
    || (v3 = *(_QWORD *)(a1 + 88), *(_DWORD *)(a1 + 632) = 1, !v3)
    || (*(_BYTE *)(a1 + 636) & 1) == 0
    || (v2 = sub_1800EF03C(a1, v3), v2 < 0) )
  {
    if ( *(_DWORD *)(a1 + 632) == 1 )
    {
      v5 = (*(_BYTE *)(a1 + 636) & 4) == 0;
      *(_DWORD *)(a1 + 632) = 2;
      if ( !v5 )
        v2 = sub_1800EF03C(a1, &pidl);
    }
    if ( v2 < 0 )
    {
      if ( *(_DWORD *)(a1 + 632) == 2 )
      {
        v5 = (*(_BYTE *)(a1 + 636) & 2) == 0;
        *(_DWORD *)(a1 + 632) = 3;
        if ( !v5 && SHGetKnownFolderIDList_0(&stru_1805FD360, 0, 0LL, &ppidl) >= 0 )
        {
          v2 = sub_1800EF03C(a1, ppidl);
          CoTaskMemFree(ppidl);
        }
      }
      if ( v2 < 0 )
      {
        if ( *(_DWORD *)(a1 + 632) == 3 )
        {
          v5 = (*(_BYTE *)(a1 + 636) & 8) == 0;
          *(_DWORD *)(a1 + 632) = 4;
          if ( !v5 && SHGetKnownFolderIDList_0(&stru_1806106D0, 0, 0LL, &ppidl) >= 0 )
          {
            v2 = sub_1800EF03C(a1, ppidl);
            CoTaskMemFree(ppidl);
          }
        }
        if ( v2 < 0 )
          return 1;
      }
    }
  }
  return (unsigned int)v2;
}
