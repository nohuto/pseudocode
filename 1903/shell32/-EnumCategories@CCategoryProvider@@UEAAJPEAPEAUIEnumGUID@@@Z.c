/*
 * XREFs of ?EnumCategories@CCategoryProvider@@UEAAJPEAPEAUIEnumGUID@@@Z @ 0x180218A70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCategoryProvider::EnumCategories(CCategoryProvider *this, struct IEnumGUID **a2)
{
  __int64 result; // rax
  struct IEnumGUID *v5; // r8
  struct IEnumGUIDVtbl *v6; // rax

  *a2 = 0LL;
  result = 2147500034LL;
  if ( *((_QWORD *)this + 5) )
  {
    v5 = (struct IEnumGUID *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      v6 = (struct IEnumGUIDVtbl *)*((_QWORD *)this + 5);
      LODWORD(v5[3].lpVtbl) = 0;
      v5->lpVtbl = (struct IEnumGUIDVtbl *)&CEnumCategoryGUID::`vftable';
      v5[2].lpVtbl = v6;
      LODWORD(v5[1].lpVtbl) = 1;
    }
    else
    {
      v5 = 0LL;
    }
    *a2 = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
