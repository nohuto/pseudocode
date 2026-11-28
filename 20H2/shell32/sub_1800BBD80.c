/*
 * XREFs of sub_1800BBD80 @ 0x1800BBD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BBDC4 @ 0x1800BBDC4 (sub_1800BBDC4.c)
 */

__int64 __fastcall sub_1800BBD80(__int64 a1, __int64 a2)
{
  char v3; // di
  __int64 v4; // rax
  __int64 v5; // rdx

  v3 = a1;
  v4 = sub_1800BBDC4(a1, sub_1802562B0);
  LOBYTE(v5) = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, v5, a2);
}
