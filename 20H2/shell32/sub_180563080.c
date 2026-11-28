/*
 * XREFs of sub_180563080 @ 0x180563080
 * Callers:
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_180563080(__int64 a1, CHAR **a2)
{
  __int64 v4; // rbp
  int v5; // r14d
  __int64 v6; // rcx
  int v7; // edi
  const WCHAR *v8; // rcx
  CHAR *v9; // rbx
  CHAR *v10; // rax
  const WCHAR *v11; // rcx
  CHAR *v12; // rbx

  *a2 = 0LL;
  v4 = (unsigned int)WideCharToMultiByte(0, 0, *(LPCWCH *)(a1 + 72), -1, 0LL, 0, 0LL, 0LL);
  v5 = WideCharToMultiByte(0, 0, *(LPCWCH *)(a1 + 80), -1, 0LL, 0, 0LL, 0LL);
  v6 = (unsigned int)(v5 + v4);
  if ( (unsigned int)v6 < (unsigned int)v4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v7 = 0;
    if ( (_DWORD)v6 )
    {
      v7 = sub_1800A6D5C(v6, 64, (unsigned int)v6, a2);
      if ( v7 >= 0 )
      {
        v8 = *(const WCHAR **)(a1 + 72);
        v9 = *a2;
        if ( v8 )
        {
          SHUnicodeToAnsi(v8, v9, v4);
          v10 = v9;
        }
        else
        {
          v10 = 0LL;
        }
        v11 = *(const WCHAR **)(a1 + 80);
        v12 = &v9[v4];
        *(_QWORD *)(a1 + 24) = v10;
        if ( v11 )
          SHUnicodeToAnsi(v11, v12, v5);
        else
          v12 = 0LL;
        *(_QWORD *)(a1 + 32) = v12;
      }
    }
  }
  return (unsigned int)v7;
}
