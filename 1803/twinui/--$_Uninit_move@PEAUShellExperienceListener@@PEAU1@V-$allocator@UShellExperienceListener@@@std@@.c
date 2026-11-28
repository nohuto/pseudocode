/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B354
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18009DAB0 (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 * Callees:
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18009B758 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

ShellExperienceListener *__fastcall std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
        __int64 a1,
        __int64 a2,
        ShellExperienceListener *a3)
{
  ShellExperienceListener *v3; // rbx
  __int64 v5; // rdi
  ShellExperienceListener *i; // rbx
  ShellExperienceListener *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        ShellExperienceListener::ShellExperienceListener(v3, v5);
        v3 = (ShellExperienceListener *)((char *)v3 + 40);
        v8 = v3;
        v5 += 40LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (ShellExperienceListener *)((char *)i + 40) )
      ShellExperienceListener::~ShellExperienceListener(i);
    throw;
  }
  return v3;
}
