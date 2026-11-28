/*
 * XREFs of sub_180481FCC @ 0x180481FCC
 * Callers:
 *     sub_180341370 @ 0x180341370 (sub_180341370.c)
 *     sub_180342CF0 @ 0x180342CF0 (sub_180342CF0.c)
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180481FCC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ebp

  if ( a2 )
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)a2 + 72LL))(a2, a3, a4, a5);
  else
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)a1 + 120LL))(a1, a3, a4, a5);
  v10 = v9;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)a1 + 176LL))(a1, a2, a3, a4) )
    *a5 &= 0xB7BFFFFD;
  return v10;
}
