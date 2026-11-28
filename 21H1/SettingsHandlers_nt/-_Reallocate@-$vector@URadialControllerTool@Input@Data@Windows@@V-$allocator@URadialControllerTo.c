/*
 * XREFs of ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801A3598
 * Callers:
 *     ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801A25C0 (-_Reserve@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180198C74 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801A98AC (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

char *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rdi
  char *v5; // rax
  void **v6; // r12
  void **v7; // rbx
  _RTL_AVL_TABLE *v8; // rcx
  __int64 v9; // r15
  char *result; // rax
  char *v11; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL || (v5 = (char *)operator new(144 * a2), v4 = v5, (v11 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>();
    v6 = *(void ***)(a1 + 8);
    v7 = *(void ***)a1;
    v8 = (_RTL_AVL_TABLE *)((char *)v6 - *(_QWORD *)a1);
    v9 = (__int64)v8 / 144;
    if ( *(_QWORD *)a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v7);
          v7 += 18;
        }
        while ( v7 != v6 );
        v7 = *(void ***)a1;
      }
      operator delete(v7);
    }
    *(_QWORD *)(a1 + 16) = &v4[144 * a2];
    result = &v4[144 * v9];
    *(_QWORD *)(a1 + 8) = result;
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v8, v11);
    throw;
  }
  return result;
}
