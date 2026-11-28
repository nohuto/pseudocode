/*
 * XREFs of sub_180531430 @ 0x180531430
 * Callers:
 *     sub_1805386A0 @ 0x1805386A0 (sub_1805386A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053436C @ 0x18053436C (sub_18053436C.c)
 *     sub_180542348 @ 0x180542348 (sub_180542348.c)
 */

__int64 __fastcall sub_180531430(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx

  *(_DWORD *)(a1 + 496) |= 0x100u;
  v2 = a1 + 88;
  sub_180542348(a1 + 88);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
  IUnknown_SetOwner(*(_QWORD *)(a1 + 304), 0LL);
  sub_18053436C(a1 - 16, 0LL);
  return sub_180542950(a1, a2);
}
