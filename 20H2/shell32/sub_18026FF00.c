/*
 * XREFs of sub_18026FF00 @ 0x18026FF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18026FFCC @ 0x18026FFCC (sub_18026FFCC.c)
 *     sub_1802702C0 @ 0x1802702C0 (sub_1802702C0.c)
 */

__int64 __fastcall sub_18026FF00(__int64 a1, _WORD *a2, __int16 a3, LPWSTR *a4)
{
  __int64 *v7; // rdx
  HRESULT v8; // ebx
  const WCHAR *v9; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  memset(a4, 0, 0x110uLL);
  pvar.vt = 0;
  v7 = &qword_180610828;
  if ( (a3 & 0x8000) == 0 )
    v7 = (__int64 *)&rpkey;
  v8 = sub_18026FFCC(a2, v7, &pvar);
  if ( v8 < 0 )
  {
    if ( !a2 || !*a2 )
      v8 = 1;
  }
  else
  {
    v9 = (const WCHAR *)sub_1802702C0(&pvar);
    *(_DWORD *)a4 = 0;
    v8 = SHStrDupW(v9, a4 + 1);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
