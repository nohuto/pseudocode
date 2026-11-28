/*
 * XREFs of sub_180494EBC @ 0x180494EBC
 * Callers:
 *     sub_180493E00 @ 0x180493E00 (sub_180493E00.c)
 *     sub_1804941FC @ 0x1804941FC (sub_1804941FC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048F9E8 @ 0x18048F9E8 (sub_18048F9E8.c)
 *     sub_180496038 @ 0x180496038 (sub_180496038.c)
 */

__int64 __fastcall sub_180494EBC(_QWORD *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rdi
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*a1 + 16LL) )
  {
    v2 = sub_180496038(a1[1], a2, &v7);
    if ( v2 >= 0 )
    {
      v4 = *a1;
      v5 = v7;
      v2 = sub_18048F9E8(*(_QWORD *)(v4 + 16), (__int64)v7);
      if ( v2 < 0 )
      {
        if ( v5 )
          (**v5)(v5, 1LL);
      }
    }
  }
  return (unsigned int)v2;
}
