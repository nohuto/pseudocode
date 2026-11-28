/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18009DAB0
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18009DC88 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B354 (--$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V-$allocator@UShellExperienceListener@@@std@@.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18009B9A4 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  ShellExperienceListener *v4; // rdi
  ShellExperienceListener *v5; // r12
  ShellExperienceListener *v6; // rbx
  __int64 v7; // r15
  __int64 result; // rax
  ShellExperienceListener *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (ShellExperienceListener *)operator new(40 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (ShellExperienceListener *)a1[1];
  v6 = (ShellExperienceListener *)*a1;
  v7 = ((__int64)v5 - *a1) / 40;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        ShellExperienceListener::~ShellExperienceListener(v6);
        v6 = (ShellExperienceListener *)((char *)v6 + 40);
      }
      while ( v6 != v5 );
      v6 = (ShellExperienceListener *)*a1;
    }
    operator delete(v6);
  }
  a1[2] = (__int64)v4 + 40 * a2;
  result = 5 * v7;
  a1[1] = (__int64)v4 + 40 * v7;
  *a1 = (__int64)v4;
  return result;
}
