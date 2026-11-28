/*
 * XREFs of sub_1802A6814 @ 0x1802A6814
 * Callers:
 *     sub_1802A6730 @ 0x1802A6730 (sub_1802A6730.c)
 *     sub_1802A72F0 @ 0x1802A72F0 (sub_1802A72F0.c)
 *     sub_1802A75D0 @ 0x1802A75D0 (sub_1802A75D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A79E8 @ 0x1802A79E8 (sub_1802A79E8.c)
 */

__int64 __fastcall sub_1802A6814(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 v3; // si
  int v5; // ebx
  __int64 v8; // rax
  __int64 v9; // r14

  v3 = 0;
  v5 = 0;
  while ( 1 )
  {
    v8 = sub_1802A79E8(a1);
    v9 = v8;
    if ( !v8 || v5 < 0 )
      break;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a2);
    if ( v5 >= 0 )
      v3 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( a3 )
    *a3 = v3;
  return (unsigned int)v5;
}
