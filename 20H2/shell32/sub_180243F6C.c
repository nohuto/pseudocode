/*
 * XREFs of sub_180243F6C @ 0x180243F6C
 * Callers:
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DB1C @ 0x18023DB1C (sub_18023DB1C.c)
 *     sub_1802404F4 @ 0x1802404F4 (sub_1802404F4.c)
 */

__int64 __fastcall sub_180243F6C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  LPVOID v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1801119B0(0xC8uLL);
  if ( v7 )
    v9 = sub_18023DB1C((__int64)v7, v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v6 = sub_1802404F4((__int64)v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v9)(v9, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
