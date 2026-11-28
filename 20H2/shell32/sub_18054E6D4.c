/*
 * XREFs of sub_18054E6D4 @ 0x18054E6D4
 * Callers:
 *     sub_18054BC00 @ 0x18054BC00 (sub_18054BC00.c)
 *     sub_18054E64C @ 0x18054E64C (sub_18054E64C.c)
 *     sub_18054E9D0 @ 0x18054E9D0 (sub_18054E9D0.c)
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 *     sub_18054F260 @ 0x18054F260 (sub_18054F260.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054E6D4(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 424) & 0x200) != 0
    && (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 520) + 152LL))(*(_QWORD *)(a1 + 520), a2, &v5) >= 0 )
  {
    return v5 == *(_DWORD *)(a1 + 540);
  }
  return v2;
}
