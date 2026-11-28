/*
 * XREFs of sub_180007170 @ 0x180007170
 * Callers:
 *     sub_180006F58 @ 0x180006F58 (sub_180006F58.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180007170(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v7; // rcx
  __int64 v8; // rcx

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_18058AD20;
  v7 = (_QWORD *)(a1 + 48);
  *v7 = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1800B6DA8(v7, a2);
  sub_1800B6DA8(a1 + 56, a3);
  v8 = *(_QWORD *)(a1 + 64);
  if ( v8 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
      v8 = *(_QWORD *)(a1 + 64);
    }
    *(_QWORD *)(a1 + 64) = a4;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return a1;
}
