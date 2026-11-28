/*
 * XREFs of sub_180020F24 @ 0x180020F24
 * Callers:
 *     sub_180020EB4 @ 0x180020EB4 (sub_180020EB4.c)
 *     sub_18027AD8C @ 0x18027AD8C (sub_18027AD8C.c)
 *     sub_1803E1EF0 @ 0x1803E1EF0 (sub_1803E1EF0.c)
 *     sub_1803E2150 @ 0x1803E2150 (sub_1803E2150.c)
 *     sub_1803E24F0 @ 0x1803E24F0 (sub_1803E24F0.c)
 *     sub_1803E2510 @ 0x1803E2510 (sub_1803E2510.c)
 *     sub_1804358D4 @ 0x1804358D4 (sub_1804358D4.c)
 *     sub_180457864 @ 0x180457864 (sub_180457864.c)
 *     sub_18049EE20 @ 0x18049EE20 (sub_18049EE20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180020F24(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    sub_18001D3AC(&v6);
  }
  return a1;
}
