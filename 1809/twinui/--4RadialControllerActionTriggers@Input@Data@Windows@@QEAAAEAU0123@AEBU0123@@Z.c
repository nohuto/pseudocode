/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180271FBC
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180272000 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180272044 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x18027D7C4 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180271D74 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(__int64 a1, const void **a2)
{
  std::vector<unsigned int>::operator=(a1, a2);
  std::vector<unsigned int>::operator=(a1 + 24, a2 + 3);
  std::vector<unsigned int>::operator=(a1 + 48, a2 + 6);
  return a1;
}
