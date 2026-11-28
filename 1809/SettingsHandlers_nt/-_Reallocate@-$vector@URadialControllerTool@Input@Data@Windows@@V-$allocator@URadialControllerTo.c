/*
 * XREFs of ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18020418C
 * Callers:
 *     ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180204408 (-_Reserve@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EC75C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FD1DC (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 */

char *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocate(void ***a1, unsigned __int64 a2)
{
  void **v4; // rdi
  char *v5; // rax
  void **v6; // r12
  void **v7; // rbx
  __int64 v8; // r15
  char *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL || (v5 = (char *)operator new(144 * a2), (v4 = (void **)v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
      *a1,
      a1[1],
      (__int64)v4);
    v6 = a1[1];
    v7 = *a1;
    v8 = ((char *)v6 - (char *)*a1) / 144;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v7);
          v7 += 18;
        }
        while ( v7 != v6 );
        v7 = *a1;
      }
      operator delete(v7);
    }
    a1[2] = &v4[18 * a2];
    result = (char *)&v4[18 * v8];
    a1[1] = (void **)result;
    *a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
  return result;
}
