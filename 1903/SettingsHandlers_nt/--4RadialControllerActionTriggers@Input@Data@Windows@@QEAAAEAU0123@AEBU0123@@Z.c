/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D208C
 * Callers:
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D2120 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D2194 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012C84C (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

void **__fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(void **a1, const void **a2)
{
  std::vector<unsigned int>::operator=(a1, a2);
  std::vector<unsigned int>::operator=(a1 + 3, a2 + 3);
  std::vector<unsigned int>::operator=(a1 + 6, a2 + 6);
  return a1;
}
