/*
 * XREFs of sub_18054EB40 @ 0x18054EB40
 * Callers:
 *     sub_18054E5A0 @ 0x18054E5A0 (sub_18054E5A0.c)
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 */

int __fastcall sub_18054EB40(__int64 a1, unsigned __int64 a2, WCHAR *a3, signed int a4)
{
  WCHAR *v4; // rax
  UINT v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rdx
  char *v8; // r9
  WCHAR v9; // ax

  if ( a2 >= 0x10000 )
  {
    LODWORD(v4) = SHELL32_757(*(_QWORD *)(a1 + 216), a2, 0LL, a3, a4);
    return (int)v4;
  }
  if ( !a2 )
  {
    v5 = 12389;
LABEL_8:
    LODWORD(v4) = LoadStringW(hInstance, v5, a3, a4);
    return (int)v4;
  }
  if ( a2 == 1 && (*(_DWORD *)(a1 + 424) & 0x1000) != 0 )
  {
    v5 = 12390;
    goto LABEL_8;
  }
  v6 = a4;
  v4 = (WCHAR *)(a4 - 1LL);
  if ( (unsigned __int64)v4 > 0x7FFFFFFE )
  {
    if ( a4 )
      *a3 = 0;
  }
  else
  {
    v7 = 2147483646LL - a4;
    v8 = (char *)((char *)&pszStart - (char *)a3);
    do
    {
      if ( !(v7 + v6) )
        break;
      v9 = *(WCHAR *)((char *)a3 + (_QWORD)v8);
      if ( !v9 )
        break;
      *a3++ = v9;
      --v6;
    }
    while ( v6 );
    v4 = a3 - 1;
    if ( v6 )
      v4 = a3;
    *v4 = 0;
  }
  return (int)v4;
}
