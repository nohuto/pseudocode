/*
 * XREFs of sub_18023BDC4 @ 0x18023BDC4
 * Callers:
 *     sub_18023B9E0 @ 0x18023B9E0 (sub_18023B9E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023BDC4(__int64 a1, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  const WCHAR *FileNameW; // rax
  __int64 v6; // rbx
  const WCHAR *v7; // r8
  const WCHAR *v8; // rcx
  const WCHAR *v9; // r8

  v3 = a2;
  v4 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 4));
  v6 = 7 * v3;
  if ( CompareStringOrdinal(FileNameW, -1, (&off_1805D3B70)[v6], -1, 1) == 2
    && (CompareStringOrdinal((LPCWCH)(a1 + 524), -1, &pszStart, -1, 1) == 2
     || (v7 = *(&off_1805D3B70 + v6 + 1)) == 0LL
     || CompareStringOrdinal((LPCWCH)(a1 + 524), -1, v7, -1, 1) == 2) )
  {
    v8 = *(const WCHAR **)(a1 + 1048);
    if ( !v8 && !(&off_1805D3B70)[v6 + 1] )
      return 1;
    v9 = (&off_1805D3B70)[v6 + 1];
    if ( v9 )
    {
      if ( v8 && CompareStringOrdinal(v8, -1, v9, -1, 1) == 2 )
        return 1;
    }
  }
  return v4;
}
