/*
 * XREFs of sub_180431804 @ 0x180431804
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180006BA4 @ 0x180006BA4 (sub_180006BA4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800B62F8 @ 0x1800B62F8 (sub_1800B62F8.c)
 *     sub_1800B6388 @ 0x1800B6388 (sub_1800B6388.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180430B60 @ 0x180430B60 (sub_180430B60.c)
 */

__int64 __fastcall sub_180431804(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned int *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  v2 = sub_1800B6388(a1);
  if ( sub_180006BA4((__int64 *)&v9) )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      if ( v4 >= v2 )
        break;
      v5 = sub_1800B62F8(a1, v4);
      v3 = sub_180430B60(a1, v5, (__int64)v11);
      if ( v3 >= 0 )
        v3 = sub_1800E067C((__int64 *)&v9, v11);
      ++v4;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      if ( v9 )
        v6 = *v9;
      else
        v6 = 0;
      v7 = sub_1800A0920((__int64)v9, 0);
      if ( (int)PROPSYS_408(v7, v6, &stru_1805F8CA8, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1016) + 128LL))(
          *(_QWORD *)(a1 + 1016),
          1LL,
          v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return sub_180006ADC((void **)&v9);
}
