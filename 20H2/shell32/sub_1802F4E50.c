/*
 * XREFs of sub_1802F4E50 @ 0x1802F4E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F6360 @ 0x1802F6360 (sub_1802F6360.c)
 *     sub_1802F7108 @ 0x1802F7108 (sub_1802F7108.c)
 */

__int64 __fastcall sub_1802F4E50(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // r8

  v8 = -2147467259;
  if ( !(unsigned int)sub_1802F6360(a1, *(_QWORD *)(a1 + 32)) || (a2 & 4) != 0 )
  {
    *a4 = 0;
  }
  else if ( (*a4 & 0xFFFFFFFB) != 0 )
  {
    *a4 = 4;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, a2, a3, a4);
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 && v8 >= 0 && (*a4 & 0xFFFFFFFB) == 0 )
    sub_1802F7108(a1, (unsigned int)*a4, v10);
  return (unsigned int)v8;
}
