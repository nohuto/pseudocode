/*
 * XREFs of sub_1804690A4 @ 0x1804690A4
 * Callers:
 *     sub_18046DF08 @ 0x18046DF08 (sub_18046DF08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18046D078 @ 0x18046D078 (sub_18046D078.c)
 */

__int64 __fastcall sub_1804690A4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx

  *(_DWORD *)(a1 + 4) = a2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)a3 + 24LL))(
         a3,
         a2,
         a1 + 16,
         a1 + 32,
         a1 + 40,
         a1 + 48,
         a1 + 24,
         a1 + 8,
         a1 + 52);
  if ( v4 < 0 )
    sub_18046D078(a1);
  else
    *(_BYTE *)a1 = 1;
  return (unsigned int)v4;
}
