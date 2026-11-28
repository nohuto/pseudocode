/*
 * XREFs of sub_18040C13C @ 0x18040C13C
 * Callers:
 *     sub_18040C0C8 @ 0x18040C0C8 (sub_18040C0C8.c)
 *     sub_18040C900 @ 0x18040C900 (sub_18040C900.c)
 *     sub_18040CA30 @ 0x18040CA30 (sub_18040CA30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040C13C(__int64 a1, __int64 a2, _WORD *a3, char a4, int a5)
{
  int v8; // ebx

  v8 = -2147467259;
  if ( *a3 || (a4 & 0x20) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 40LL))(*(_QWORD *)(a1 + 96));
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _WORD *, _QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             a3,
             a5 != 0 ? 3 : 0);
      if ( v8 < 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 64LL))(*(_QWORD *)(a1 + 96), a2);
    }
  }
  return (unsigned int)v8;
}
