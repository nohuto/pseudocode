/*
 * XREFs of sub_1804931F0 @ 0x1804931F0
 * Callers:
 *     sub_1804932E8 @ 0x1804932E8 (sub_1804932E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804931F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8

  v2 = -2147418113;
  if ( *(_DWORD *)(a1 + 8) == 3 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)a2 + 224LL))(
                           a2,
                           *(_QWORD *)(a1 + 16),
                           (unsigned int)(*(_DWORD *)(a1 + 8) - 3),
                           2147549183LL);
  v3 = (unsigned int)(*(_DWORD *)(a1 + 8) - 4);
  if ( *(_DWORD *)(a1 + 8) == 4 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 64LL))(
                           a2,
                           *(_QWORD *)(a1 + 16),
                           v3,
                           2147549183LL);
  if ( *(_DWORD *)(a1 + 8) == 8 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 88LL))(
                           a2,
                           *(_QWORD *)(a1 + 16),
                           v3,
                           2147549183LL);
  return v2;
}
