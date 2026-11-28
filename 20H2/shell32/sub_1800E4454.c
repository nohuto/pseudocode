/*
 * XREFs of sub_1800E4454 @ 0x1800E4454
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_1800E44DC @ 0x1800E44DC (sub_1800E44DC.c)
 *     sub_1800E4714 @ 0x1800E4714 (sub_1800E4714.c)
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E4454(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  const WCHAR *v5; // r14
  const WCHAR *v7; // rax
  __int64 v8; // r8
  WCHAR v9; // cx
  const WCHAR *v10; // r9

  v4 = sub_1800E5400();
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    v5 = a2 + 1;
    if ( *a2 != 92 )
      v5 = a2;
    if ( !(unsigned int)sub_1800E44DC(v5) )
    {
      v7 = &v5[lstrlenW(*(LPCWSTR *)(a1 + 40))];
      v9 = *v7;
      if ( *v7 == 92 )
        v9 = v7[1];
      v10 = v7 + 1;
      if ( *v7 != 92 )
        v10 = v7;
      if ( v9 )
        return (unsigned int)sub_1800E4B0C(a1, v10, (void *)&pidl, 0, 1);
      else
        return (unsigned int)sub_1800E4714(a1, &pidl, v8, v10);
    }
  }
  return (unsigned int)v4;
}
