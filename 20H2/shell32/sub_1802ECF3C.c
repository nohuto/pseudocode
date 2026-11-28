/*
 * XREFs of sub_1802ECF3C @ 0x1802ECF3C
 * Callers:
 *     sub_1802EACD0 @ 0x1802EACD0 (sub_1802EACD0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1802ECF3C(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  int i; // edi
  __int64 v5; // rcx

  result = *(_QWORD *)(a1 + 72);
  if ( result )
    v3 = *(_DWORD *)result;
  else
    v3 = 0;
  for ( i = 0; i < v3; *(_QWORD *)(result + 56) = v5 )
  {
    result = sub_1800A0920(*(_QWORD *)(a1 + 72), i++);
    v5 = *(_QWORD *)(result + 48);
    *(_QWORD *)(result + 48) = 0LL;
  }
  return result;
}
