/*
 * XREFs of sub_1804FAA00 @ 0x1804FAA00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F0A70 @ 0x1804F0A70 (sub_1804F0A70.c)
 *     sub_1804F766C @ 0x1804F766C (sub_1804F766C.c)
 *     sub_1804F76E8 @ 0x1804F76E8 (sub_1804F76E8.c)
 *     sub_1804FE2DC @ 0x1804FE2DC (sub_1804FE2DC.c)
 */

__int64 __fastcall sub_1804FAA00(__int64 a1, HMENU a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 72) || (int)sub_1804F0A70(a1, (__int64)&stru_1805F46A0, &v5) < 0 )
  {
    DeleteMenu(a2, 0, 0);
    DeleteMenu(a2, 4u, 0);
    DeleteMenu(a2, 1u, 0);
    DeleteMenu(a2, 2u, 0);
    DeleteMenu(a2, 3u, 0);
  }
  else
  {
    if ( !(unsigned int)sub_1804FE2DC(v5) || (unsigned int)sub_1804F766C(*(_QWORD *)(a1 + 64), v5, 0) )
      DeleteMenu(a2, 0, 0);
    if ( !(unsigned int)sub_1804FE2DC(v5) || (unsigned int)sub_1804F766C(*(_QWORD *)(a1 + 64), v5, 1) )
      DeleteMenu(a2, 4u, 0);
    if ( (unsigned int)sub_1804F76E8(*(_QWORD *)(a1 + 64), 0, v5) )
      DeleteMenu(a2, 2u, 0);
    if ( (unsigned int)sub_1804F76E8(*(_QWORD *)(a1 + 64), 1, v5) )
      DeleteMenu(a2, 3u, 0);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
