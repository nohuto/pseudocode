/*
 * XREFs of sub_1800D5C60 @ 0x1800D5C60
 * Callers:
 *     sub_1800D5900 @ 0x1800D5900 (sub_1800D5900.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 */

__int64 __fastcall sub_1800D5C60(HWND a1)
{
  LPVOID v2; // rcx
  int v4; // ebx
  HWND *v5; // rax
  HWND *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  AcquireSRWLockExclusive(&stru_1806D79E0);
  v2 = qword_1806D9EF8;
  if ( !qword_1806D9EF8 )
    goto LABEL_2;
  v4 = *(_DWORD *)qword_1806D9EF8 - 1;
  if ( v4 < 0 )
    goto LABEL_2;
  while ( 1 )
  {
    v5 = (HWND *)sub_1800A0920((__int64)v2, v4);
    v6 = v5;
    if ( !v5 )
      goto LABEL_7;
    if ( !IsWindow(*v5) )
    {
      sub_1800AA5A0((int *)qword_1806D9EF8, v4);
      goto LABEL_7;
    }
    if ( *v6 == *((HWND *)a1 + 79) && v6[1] == a1 )
      break;
LABEL_7:
    if ( --v4 < 0 )
      goto LABEL_2;
    v2 = qword_1806D9EF8;
  }
  v7 = sub_1800A0920((__int64)qword_1806D9EF8, v4);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 8);
    sub_1800AA5A0((int *)qword_1806D9EF8, v4);
    if ( !*(_DWORD *)qword_1806D9EF8 )
    {
      sub_180069B90((LPVOID *)qword_1806D9EF8);
      qword_1806D9EF8 = 0LL;
    }
  }
LABEL_2:
  ReleaseSRWLockExclusive(&stru_1806D79E0);
  return sub_180071A98(&v8);
}
