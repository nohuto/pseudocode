/*
 * XREFs of sub_180279470 @ 0x180279470
 * Callers:
 *     sub_18027A2F0 @ 0x18027A2F0 (sub_18027A2F0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027BF5C @ 0x18027BF5C (sub_18027BF5C.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 */

__int64 __fastcall sub_180279470(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v5; // zf
  void *v7; // [rsp+20h] [rbp-18h]

  if ( (*(_BYTE *)(a1 + 256) & 0x10) == 0 )
    *(_DWORD *)(a1 + 564) |= 0x200u;
  if ( *(_QWORD *)(a1 + 584) )
  {
    if ( a2 )
      return sub_18027C7C4(a1 - 32, a3);
    return 2147549183LL;
  }
  if ( *(_QWORD *)(a1 + 568) )
    return 2147549183LL;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 568) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *(_DWORD *)(a1 + 256) |= 1u;
  v5 = *(_QWORD *)(a1 + 600) == 0LL;
  *(_DWORD *)(a1 + 260) = a3;
  if ( v5 )
    sub_180019B04(
      hInstance,
      29442LL,
      a3,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
      v7,
      (char *)(a1 + 600));
  return sub_18027BF5C(a1 - 32, a3);
}
