/*
 * XREFs of ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800CF534
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800B9910 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800C59F0 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 * Callees:
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z @ 0x1800B5FB8 (--0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     ?_Reserve@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800CC194 (-_Reserve@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
 */

SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(
        __int64 *a1,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v4; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v8; // rdx
  SystemSettings::Accessibility::BrailleDeviceInfo *result; // rax

  v4 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( v4 == (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[2] )
    {
      std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reserve((__int64)a1);
      v6 = *a1;
      v4 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
    }
    v8 = (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)(v6 + (v7 & 0xFFFFFFFFFFFFFF80uLL));
  }
  else
  {
    if ( v4 == (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[2] )
    {
      std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reserve((__int64)a1);
      v4 = (SystemSettings::Accessibility::BrailleDeviceInfo *)a1[1];
    }
    v8 = a2;
  }
  result = SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo(v4, v8);
  a1[1] += 128LL;
  return result;
}
