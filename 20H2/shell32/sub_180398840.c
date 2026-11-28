/*
 * XREFs of sub_180398840 @ 0x180398840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180398F74 @ 0x180398F74 (sub_180398F74.c)
 */

void __fastcall sub_180398840(__int64 a1, HKEY a2, const wchar_t *a3, __int64 a4)
{
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  const WCHAR *v10; // rcx

  if ( a3 )
  {
    if ( *a3 )
    {
      v8 = wcschr(a3, 0x5Fu);
      v9 = v8;
      if ( v8 )
      {
        v10 = *(const WCHAR **)(a4 + 16);
        if ( !v10 || CompareStringOrdinal(v10, -1, v8 + 1, -1, 1) == 2 )
        {
          sub_180398F74(*(_QWORD *)(a4 + 8), a1, v9 + 1);
          if ( (*(_BYTE *)a4 & 1) == 0 )
            SHDeleteValueW(a2, 0LL, a3);
        }
      }
    }
  }
}
