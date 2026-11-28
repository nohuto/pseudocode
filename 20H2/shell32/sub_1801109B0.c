/*
 * XREFs of sub_1801109B0 @ 0x1801109B0
 * Callers:
 *     sub_1801109A0 @ 0x1801109A0 (sub_1801109A0.c)
 *     sub_1801CA860 @ 0x1801CA860 (sub_1801CA860.c)
 *     sub_180527D80 @ 0x180527D80 (sub_180527D80.c)
 *     sub_180529DA0 @ 0x180529DA0 (sub_180529DA0.c)
 *     sub_18052F730 @ 0x18052F730 (sub_18052F730.c)
 * Callees:
 *     sub_180110410 @ 0x180110410 (sub_180110410.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801109B0(__int64 a1, int a2, __int16 a3, __int64 *a4)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147614731LL;
  v6 = (__int64 *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 )
    goto LABEL_3;
  result = sub_180110410(
             a3,
             *(const GUID **)(a1 + 16),
             *(_WORD *)(a1 + 24),
             *(_WORD *)(a1 + 26),
             *(_QWORD *)(a1 + 8),
             &v10);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 64LL))(v10, 0xFFFFFFFFLL, &v9) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 112LL))(v10, v9, v6) < 0 )
    {
      *v6 = v10;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v7 = *v6;
LABEL_3:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a4 = *v6;
    return 0LL;
  }
  return result;
}
