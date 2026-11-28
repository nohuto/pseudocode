/*
 * XREFs of sub_1803BA140 @ 0x1803BA140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1803B9C90 @ 0x1803B9C90 (sub_1803B9C90.c)
 */

__int64 __fastcall sub_1803BA140(__int64 a1, const WCHAR *a2, int a3)
{
  const WCHAR *v5; // rcx
  unsigned int v7; // ebx

  v5 = *(const WCHAR **)(a1 + 48);
  v7 = -2147467259;
  if ( v5 )
  {
    if ( !StrCmpIW(v5, a2) )
      return 0;
    if ( CopyFileW(*(LPCWSTR *)(a1 + 48), a2, 0) )
    {
      if ( a3 )
      {
        LocalFree(*(HLOCAL *)(a1 + 48));
        *(_QWORD *)(a1 + 48) = 0LL;
        sub_1800444F8((__int64 *)(a1 + 56));
        return (unsigned int)sub_1803B9C90(a1, a2, *(_DWORD *)(a1 + 36));
      }
      return 0;
    }
  }
  return v7;
}
