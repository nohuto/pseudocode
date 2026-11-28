/*
 * XREFs of ??$_Uninit_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@U123@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B728
 * Callers:
 *     ?_Reallocate@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800B2D78 (-_Reallocate@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180095060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>,SystemSettings::Accessibility::BrailleDeviceInfo>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 8;
    do
    {
      std::wstring::wstring(a3, v5 - 8);
      std::wstring::wstring(a3 + 4, v5 - 4);
      std::wstring::wstring(a3 + 8, v5);
      std::wstring::wstring(a3 + 12, v5 + 4);
      a3 += 16;
      v5 += 16;
    }
    while ( v5 - 8 != a2 );
  }
  return a3;
}
