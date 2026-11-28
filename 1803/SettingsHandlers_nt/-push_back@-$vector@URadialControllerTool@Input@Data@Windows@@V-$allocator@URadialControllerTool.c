/*
 * XREFs of ?push_back@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x180204544
 * Callers:
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801FEE94 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EC0E0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18020378C (-_Reserve@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Data::Input::RadialControllerTool *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::push_back(
        __int64 *a1,
        const struct Windows::Data::Input::RadialControllerTool *a2)
{
  Windows::Data::Input::RadialControllerTool *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  Windows::Data::Input::RadialControllerTool *result; // rax

  v4 = (Windows::Data::Input::RadialControllerTool *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 144;
    if ( v4 == (Windows::Data::Input::RadialControllerTool *)a1[2] )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Reserve((__int64)a1);
      v6 = *a1;
      v4 = (Windows::Data::Input::RadialControllerTool *)a1[1];
    }
    result = Windows::Data::Input::RadialControllerTool::RadialControllerTool(
               v4,
               (const struct Windows::Data::Input::RadialControllerTool *)(v6 + 144 * v7));
  }
  else
  {
    if ( v4 == (Windows::Data::Input::RadialControllerTool *)a1[2] )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Reserve((__int64)a1);
      v4 = (Windows::Data::Input::RadialControllerTool *)a1[1];
    }
    result = Windows::Data::Input::RadialControllerTool::RadialControllerTool(v4, a2);
  }
  a1[1] += 144LL;
  return result;
}
