/*
 * XREFs of sub_1805500C0 @ 0x1805500C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB830 @ 0x1800AB830 (sub_1800AB830.c)
 */

LRESULT __fastcall sub_1805500C0(__int64 a1)
{
  LRESULT result; // rax
  HWND v3; // rcx
  __int64 v4; // rdx

  result = sub_1800AB830(a1);
  v3 = *(HWND *)(a1 - 144);
  if ( v3 )
  {
    result = *(_QWORD *)(a1 + 40);
    v4 = *(_QWORD *)(result + 280);
    if ( v4 )
      return SendMessageW(v3, 0x1404u, 0LL, *(unsigned int *)(v4 + 88));
  }
  return result;
}
