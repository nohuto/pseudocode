/*
 * XREFs of ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1802035A8
 * Callers:
 *     ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18020378C (-_Reserve@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EC608 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FC9B4 (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 */

void **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocate(void ***a1, unsigned __int64 a2)
{
  void **v4; // rdi
  void **v5; // r12
  void **v6; // rbx
  __int64 v7; // r15
  void **result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL || (v4 = (void **)operator new(144 * a2)) == 0LL )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = ((char *)v5 - (char *)*a1) / 144;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v6);
        v6 += 18;
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = &v4[18 * a2];
  result = &v4[18 * v7];
  a1[1] = result;
  *a1 = v4;
  return result;
}
