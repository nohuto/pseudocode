/*
 * XREFs of sub_18046C580 @ 0x18046C580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047074C @ 0x18047074C (sub_18047074C.c)
 */

__int64 __fastcall sub_18046C580(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r9
  unsigned int v7; // esi
  int v8; // ebp
  int v9; // r11d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // rbx

  v3 = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(v3 + 32);
  v8 = *(_DWORD *)(v3 + 52);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(a1 + 40) + 64LL))(
         *(_QWORD *)(a1 + 40),
         *(_QWORD *)(v3 + 16),
         v7,
         a2,
         a3);
  if ( v9 >= 0 )
  {
    v10 = a1 + 76;
    v11 = a1 + 68;
    v12 = a1 + 72;
    v13 = a1 + 64;
    if ( a2 == 1 )
      sub_18047074C(v10, a3, v7, v8, v11, v10, v13, v12);
    else
      sub_18047074C(v10, a3, v7, v8, v13, v12, v11, v10);
  }
  return (unsigned int)v9;
}
