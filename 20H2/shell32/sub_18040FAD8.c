/*
 * XREFs of sub_18040FAD8 @ 0x18040FAD8
 * Callers:
 *     sub_18040FA6C @ 0x18040FA6C (sub_18040FA6C.c)
 *     sub_18041011C @ 0x18041011C (sub_18041011C.c)
 *     sub_180410230 @ 0x180410230 (sub_180410230.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040FAD8(__int64 a1, __int64 a2, _WORD *a3, char a4)
{
  int v7; // ebx

  v7 = -2147467259;
  if ( *a3 || (a4 & 0x20) == 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 40LL))(*(_QWORD *)(a1 + 96));
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _WORD *, __int64))(**(_QWORD **)(a1 + 80) + 88LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             a3,
             3LL);
      if ( v7 < 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 64LL))(*(_QWORD *)(a1 + 96), a2);
    }
  }
  return (unsigned int)v7;
}
