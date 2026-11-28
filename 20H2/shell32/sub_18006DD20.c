/*
 * XREFs of sub_18006DD20 @ 0x18006DD20
 * Callers:
 *     sub_1800196D0 @ 0x1800196D0 (sub_1800196D0.c)
 *     sub_18002B980 @ 0x18002B980 (sub_18002B980.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_18025141C @ 0x18025141C (sub_18025141C.c)
 *     sub_1802526C8 @ 0x1802526C8 (sub_1802526C8.c)
 *     sub_18030BCD0 @ 0x18030BCD0 (sub_18030BCD0.c)
 *     sub_1803CC4FC @ 0x1803CC4FC (sub_1803CC4FC.c)
 *     ??$common_mktime@_J@@YA_JQEAUtm@@_N@Z @ 0x1803E289C (--$common_mktime@_J@@YA_JQEAUtm@@_N@Z.c)
 *     sub_180516660 @ 0x180516660 (sub_180516660.c)
 *     sub_180577168 @ 0x180577168 (sub_180577168.c)
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 * Callees:
 *     sub_18006DDDC @ 0x18006DDDC (sub_18006DDDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006DD20(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  __int64 result; // rax
  int v9; // ecx
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&InitOnce, InitFn, 0LL, 0LL)
    && a1
    && (v6 = (unsigned int (__fastcall *)(__int64, __int64))qword_1806D6800,
        v7 = ((__int64 (__fastcall *)(__int64))qword_1806D67E0)(a1),
        v6(v7, -4LL)) )
  {
    result = ((__int64 (__fastcall *)(__int64))qword_1806D6890)(a1);
    v9 = result;
  }
  else
  {
    sub_18006DDDC(&v10, &v11);
    result = v10;
    v9 = v11;
  }
  if ( a2 )
    *a2 = result;
  if ( a3 )
    *a3 = v9;
  return result;
}
