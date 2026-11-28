/*
 * XREFs of sub_18033EC10 @ 0x18033EC10
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18033EC10(__int64 a1, PCWSTR psz2, char a3)
{
  int v6; // edi
  unsigned int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rbp
  const WCHAR *v11; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-258h] BYREF
  int v14; // [rsp+38h] [rbp-250h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = sub_1800E5400(a1);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    if ( (a3 & 0x20) == 0 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= 0x27 )
          break;
        v6 = SHGetKnownFolderIDList_0((&off_1805D5930)[2 * v7], *((_DWORD *)&(&off_1805D5930)[2 * v7] + 2), 0LL, &ppidl);
        if ( v6 >= 0 )
        {
          v6 = sub_180049148(ppidl, 0x4001u, String, 0x104u, 0LL);
          if ( v6 >= 0 )
          {
            v6 = -2147467259;
            v8 = lstrlenW(psz2);
            v9 = lstrlenW(String);
            v10 = v9;
            if ( v8 >= v9 && !StrCmpNIW_0(String, psz2, v9) )
            {
              v11 = &psz2[v10];
              if ( !*v11 || *v11 == 47 || *v11 == 92 )
                v6 = sub_1800E55E0(a1, ppidl, (__int64)v11, &v14, 0);
            }
          }
          CoTaskMemFree(ppidl);
        }
        ++v7;
      }
      while ( v6 < 0 );
    }
  }
  return (unsigned int)v6;
}
