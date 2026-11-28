/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180056C9C
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180056AE4 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 * Callees:
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x18003B408 (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
        __int64 a1,
        __int64 a2,
        HSTRING *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  HSTRING *i; // rbx
  HSTRING *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = (__int64)a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        ShellExperienceView::ShellExperienceView(v3, v5);
        v3 += 24LL;
        v8 = (HSTRING *)v3;
        v5 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 3 )
      ShellExperienceView::~ShellExperienceView(i);
    throw;
  }
  return v3;
}
