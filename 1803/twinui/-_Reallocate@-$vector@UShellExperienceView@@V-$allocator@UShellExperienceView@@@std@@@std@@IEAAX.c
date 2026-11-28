/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180056AE4
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180056BE8 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18003B394 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180056C9C (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Reallocate(HSTRING **a1, unsigned __int64 a2)
{
  char *v4; // rdi
  HSTRING *v5; // r12
  HSTRING *v6; // rbx
  __int64 v7; // r15
  __int64 result; // rax
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = (char *)operator new(24 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = ((char *)v5 - (char *)*a1) / 24;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        ShellExperienceView::~ShellExperienceView(v6);
        v6 += 3;
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = (HSTRING *)&v4[24 * a2];
  result = 3 * v7;
  a1[1] = (HSTRING *)&v4[24 * v7];
  *a1 = (HSTRING *)v4;
  return result;
}
