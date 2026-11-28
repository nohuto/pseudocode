/*
 * XREFs of sub_18027F720 @ 0x18027F720
 * Callers:
 *     sub_180281250 @ 0x180281250 (sub_180281250.c)
 * Callees:
 *     sub_1800256C0 @ 0x1800256C0 (sub_1800256C0.c)
 *     sub_18004CD28 @ 0x18004CD28 (sub_18004CD28.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027F428 @ 0x18027F428 (sub_18027F428.c)
 */

char __fastcall sub_18027F720(__int64 a1)
{
  char *v1; // rbx
  char v2; // si
  char v3; // r14
  unsigned __int64 v5; // r8
  unsigned int v6; // eax
  const WCHAR *v7; // rdx
  int *v8; // rcx
  __int64 v9; // rax
  const WCHAR *v11; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR psz2[2]; // [rsp+28h] [rbp-28h] BYREF
  ITEMIDLIST *v13; // [rsp+38h] [rbp-18h] BYREF

  v1 = (char *)(a1 + 200);
  v2 = 0;
  v3 = 0;
  do
  {
    if ( *((_WORD *)v1 + 6) )
    {
      v5 = (unsigned __int64)*((unsigned int *)v1 + 2) >> 1;
      v13 = 0LL;
      v6 = *((_DWORD *)v1 + 1);
      *(_OWORD *)psz2 = 0LL;
      LODWORD(psz2[0]) = v6;
      sub_18004D410(&v11, v1 + 12, v5);
      v7 = v11;
      v11 = 0LL;
      psz2[1] = v7;
      if ( v7 && (int)sub_18004CD28(a1, (__int64)v7, &v13) >= 0 )
      {
        v8 = *(int **)(a1 + 2248);
        if ( (*v8 <= 0
           || (v9 = sub_1800A0920((__int64)v8, *v8 - 1)) == 0
           || *(_DWORD *)v9 != LODWORD(psz2[0])
           || StrCmpW(*(PCWSTR *)(v9 + 8), psz2[1]))
          && !sub_18027F428(a1, v13)
          && (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 2248), 0x7FFFFFFF, psz2) != -1 )
        {
          v13 = 0LL;
          psz2[1] = 0LL;
        }
        sub_1800256C0((__int64)psz2);
      }
    }
    else
    {
      v2 = 1;
    }
    if ( *(_DWORD *)v1 )
      v1 += *(unsigned int *)v1;
    else
      v3 = 1;
  }
  while ( !v3 );
  return v2;
}
