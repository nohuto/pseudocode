/*
 * XREFs of ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802159C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x180213B38 (-CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PE.c)
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180215C80 (-OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer::OnGetCategoryDescription(
        CPerceivedTypeCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  unsigned __int64 v4; // rdi
  signed int FilterCondition; // ebx
  enum CATEGORYINFO_FLAGS v7; // r9d
  LARGE_INTEGER v8; // rdx
  __int64 v9; // rax
  struct IFilterCondition *v11; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2;
  FilterCondition = CPerceivedTypeCategorizer::OnGetFilterCondition(this, a2, &v11);
  if ( FilterCondition >= 0 )
  {
    v8.QuadPart = (unsigned int)v4;
    if ( (unsigned int)v4 < 0xB )
    {
      v9 = -1LL;
      if ( v4 - 11 >= (unsigned int)v4 )
        v9 = v4 - 11;
      v8.QuadPart = v9;
      FilterCondition = v4 >= 0xB ? 0x80070216 : 0;
    }
    if ( FilterCondition >= 0 )
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          v4,
                          v8,
                          (const struct _tagpropertykey *)((char *)this + 24),
                          v7,
                          v11,
                          0LL,
                          a3);
    (*(void (__fastcall **)(struct IFilterCondition *, LARGE_INTEGER))(*(_QWORD *)v11 + 16LL))(v11, v8);
  }
  return (unsigned int)FilterCondition;
}
