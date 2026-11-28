/*
 * XREFs of sub_1801D01CC @ 0x1801D01CC
 * Callers:
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D0118 @ 0x1801D0118 (sub_1801D0118.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 */

__int64 __fastcall sub_1801D01CC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rbx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = a1 + 132;
  sub_1801D0118(a1 + 132);
  result = sub_1801D25E0(v2, &v6);
  if ( (int)result >= 0 )
  {
    result = sub_1800FCD18(v6, &v7);
    if ( (int)result >= 0 )
    {
      v5 = v7;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 272LL))(v7, a2);
      return sub_180045DDC(v5);
    }
  }
  return result;
}
