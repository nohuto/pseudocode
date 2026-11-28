/*
 * XREFs of sub_18049567C @ 0x18049567C
 * Callers:
 *     sub_180495224 @ 0x180495224 (sub_180495224.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804953E8 @ 0x1804953E8 (sub_1804953E8.c)
 *     sub_180495B70 @ 0x180495B70 (sub_180495B70.c)
 */

__int64 __fastcall sub_18049567C(__int64 a1, PROPVARIANT *a2, int a3)
{
  __int64 result; // rax
  __int64 *v7; // rcx
  LARGE_INTEGER hVal; // rdx
  __int64 v9; // rax

  result = 0LL;
  if ( a2->vt )
  {
    result = sub_1804953E8(a1, *(__int64 **)a1);
    if ( (int)result >= 0 )
    {
      result = sub_180495B70(a2);
      if ( (int)result >= 0 )
      {
        v7 = *(__int64 **)(a1 + 8);
        hVal = a2->hVal;
        v9 = *v7;
        if ( a3 )
          return (*(__int64 (__fastcall **)(__int64 *, LARGE_INTEGER))(v9 + 64))(v7, hVal);
        else
          return (*(__int64 (__fastcall **)(__int64 *, LARGE_INTEGER))(v9 + 224))(v7, hVal);
      }
    }
  }
  return result;
}
