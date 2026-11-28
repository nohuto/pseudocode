/*
 * XREFs of sub_180362870 @ 0x180362870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365DAC @ 0x180365DAC (sub_180365DAC.c)
 */

__int64 __fastcall sub_180362870(__int64 a1, __int64 a2, _OWORD *a3, _QWORD *a4)
{
  int v6; // esi
  __int64 *v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = sub_180365DAC(a1 - 16, a2, &v10);
  if ( v6 >= 0 )
  {
    v7 = (__int64 *)v10;
    if ( a3 )
      *a3 = *(_OWORD *)(v10 + 8);
    if ( a4 )
    {
      v8 = *v7;
      *a4 = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return (unsigned int)v6;
}
