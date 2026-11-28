/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$2 @ 0x180258E99
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAXPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x1800153D0 (-deallocate@-$_Wrap_alloc@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QE.c)
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x18019B0E8 (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18019C404 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18023986C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch_2(
        _RTL_AVL_TABLE *a1,
        __int64 a2)
{
  int v3; // r14d
  void **v4; // rbx
  __int64 v5; // rdi
  void **v6; // rsi
  void **v7; // r15

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *(void ***)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 64);
  if ( v3 > 1 )
  {
    v6 = *(void ***)(a2 + 56);
    v7 = &v4[18 * v5];
    if ( v4 != v7 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v6);
        v6 += 18;
      }
      while ( v6 != v7 );
    }
  }
  if ( v3 > 0 )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
      v5 + *(_QWORD *)(a2 + 72),
      (Windows::Data::Input::RadialControllerTool *)&v4[18 * v5],
      (Windows::Data::Input::RadialControllerTool *)(&v4[18 * v5] + 18 * *(_QWORD *)(a2 + 72)));
  std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(a1, v4);
  throw;
}
