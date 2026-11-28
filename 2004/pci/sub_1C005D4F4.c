/*
 * XREFs of sub_1C005D4F4 @ 0x1C005D4F4
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C004A418 @ 0x1C004A418 (sub_1C004A418.c)
 * Callees:
 *     sub_1C006DBB4 @ 0x1C006DBB4 (sub_1C006DBB4.c)
 *     sub_1C006DC64 @ 0x1C006DC64 (sub_1C006DC64.c)
 */

void __fastcall sub_1C005D4F4(__int64 a1)
{
  __int64 v1; // rdi
  char *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 680);
  if ( v1 )
  {
    v3 = *(char **)(v1 + 312);
    if ( v3 )
    {
      sub_1C006DC64(v3 + 40);
      sub_1C006DC64(v3 + 56);
      sub_1C006DC64(v3 + 8);
      *(_OWORD *)(v1 + 56) = 0LL;
    }
    v4 = *(void **)(v1 + 16);
    if ( v4 )
      ExFreePoolWithTag(v4, 0x42696350u);
    sub_1C006DBB4(v1);
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42696350u);
    ExFreePoolWithTag((PVOID)v1, 0x42696350u);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 688);
  if ( v5 )
  {
    if ( *(_QWORD *)(v5 + 16) )
    {
      ExFreePoolWithTag(*(PVOID *)(v5 + 16), 0x42696350u);
      v5 = *(_QWORD *)(a1 + 688);
    }
    sub_1C006DBB4(v5);
    ExFreePoolWithTag(*(PVOID *)(a1 + 688), 0x42696350u);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 696);
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 16) )
    {
      ExFreePoolWithTag(*(PVOID *)(v6 + 16), 0x42696350u);
      v6 = *(_QWORD *)(a1 + 696);
    }
    sub_1C006DBB4(v6);
    ExFreePoolWithTag(*(PVOID *)(a1 + 696), 0x42696350u);
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFFBuLL);
}
