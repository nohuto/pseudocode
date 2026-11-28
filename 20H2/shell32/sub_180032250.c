/*
 * XREFs of sub_180032250 @ 0x180032250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 */

__int64 __fastcall sub_180032250(__int64 a1, const WCHAR *a2, int *a3)
{
  int v6; // ebx
  int v7; // ebp
  __int64 v8; // rdi
  const WCHAR *v10; // rdi

  v6 = sub_1800322E0();
  if ( v6 >= 0 )
  {
    v7 = 0;
    v6 = 1;
    v8 = PathCommonPrefixW(*(LPCWSTR *)(a1 + 48), a2, 0LL);
    if ( (_DWORD)v8 == lstrlenW(*(LPCWSTR *)(a1 + 48)) )
    {
      if ( a2[v8] == 92 )
        LODWORD(v8) = v8 + 1;
      v6 = 0;
      v10 = &a2[(int)v8];
      if ( PathIsFileSpecW(v10) )
      {
        if ( (SHELL32_850(v10, L"desktop.ini") & 2) != 0 )
          v6 = 1;
        else
          v7 = 1;
      }
    }
    if ( a3 )
      *a3 = v7;
  }
  return (unsigned int)v6;
}
