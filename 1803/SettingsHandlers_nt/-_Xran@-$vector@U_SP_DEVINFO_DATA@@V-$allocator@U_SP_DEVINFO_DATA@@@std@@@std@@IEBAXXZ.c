/*
 * XREFs of ?_Xran@?$vector@U_SP_DEVINFO_DATA@@V?$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEBAXXZ @ 0x1800267AC
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800251A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018668 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

void __noreturn std::vector<_SP_DEVINFO_DATA>::_Xran()
{
  std::_Xout_of_range("invalid vector<T> subscript");
}
