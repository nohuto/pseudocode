/*
 * XREFs of sub_18006C484 @ 0x18006C484
 * Callers:
 *     sub_180093598 @ 0x180093598 (sub_180093598.c)
 *     sub_180095AC0 @ 0x180095AC0 (sub_180095AC0.c)
 *     sub_1800C74F0 @ 0x1800C74F0 (sub_1800C74F0.c)
 *     sub_18013B500 @ 0x18013B500 (sub_18013B500.c)
 *     sub_1804DDBC8 @ 0x1804DDBC8 (sub_1804DDBC8.c)
 *     sub_1804DDCE0 @ 0x1804DDCE0 (sub_1804DDCE0.c)
 * Callees:
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006C484(_QWORD *a1)
{
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *a1 = &off_18058F480;
  result = sub_18006C5C0();
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))a1[72];
  if ( v3 )
    return (**v3)(v3, 1LL);
  return result;
}
