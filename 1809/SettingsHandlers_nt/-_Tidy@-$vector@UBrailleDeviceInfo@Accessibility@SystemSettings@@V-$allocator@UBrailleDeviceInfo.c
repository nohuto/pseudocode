/*
 * XREFs of ?_Tidy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAXXZ @ 0x18009E76C
 * Callers:
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180018150 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$4 @ 0x18008C8E0 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$4.c)
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18009E880 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Tidy(__int64 a1)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v1; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rsi

  v1 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v1);
        v1 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v1 + 128);
      }
      while ( v1 != v3 );
      v1 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
