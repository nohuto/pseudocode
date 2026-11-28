/*
 * XREFs of sub_18055EE98 @ 0x18055EE98
 * Callers:
 *     sub_18055EB34 @ 0x18055EB34 (sub_18055EB34.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055EE98(__int64 a1, _WORD *a2)
{
  int v4; // ebx
  LPVOID v6; // [rsp+58h] [rbp+20h] BYREF

  v4 = CoCreateInstance(&stru_180602000, 0LL, 1u, &stru_1806000D8, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _WORD *, __int64))(*(_QWORD *)v6 + 32LL))(v6, a1, a2, 260LL);
    if ( v4 < 0 )
      v4 = sub_180055790(a2, 260LL, a1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
