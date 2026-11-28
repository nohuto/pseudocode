/*
 * XREFs of sub_1803A36A0 @ 0x1803A36A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2E4C @ 0x1803A2E4C (sub_1803A2E4C.c)
 */

__int64 __fastcall sub_1803A36A0(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 i; // rsi
  int *v6; // rcx
  int v7; // edx
  __int64 v8; // rax

  v4 = sub_1800BB7F4(a1);
  if ( v4 >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = *(int **)(a1 + 64);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 )
        break;
      v8 = sub_1800A7B40(v6, i);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, a2);
    }
    sub_1803A2E4C(a2, a1);
  }
  return (unsigned int)v4;
}
