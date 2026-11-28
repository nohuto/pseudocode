/*
 * XREFs of ??$_Uninit_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@U123@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180045690
 * Callers:
 *     ?_Reallocate@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180038364 (-_Reallocate@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevi.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>,SystemSettings::Accessibility::BrailleDeviceInfo>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // r14
  _QWORD *v6; // rdi

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 8;
    v6 = a3 + 6;
    do
    {
      *(v6 - 3) = 7LL;
      *(v6 - 4) = 0LL;
      *(_WORD *)v3 = 0;
      std::wstring::_Assign_rv(v3, v5 - 8);
      v6[1] = 7LL;
      *v6 = 0LL;
      *((_WORD *)v6 - 8) = 0;
      std::wstring::_Assign_rv(v6 - 2, v5 - 4);
      v6[5] = 7LL;
      v6[4] = 0LL;
      *((_WORD *)v6 + 8) = 0;
      std::wstring::_Assign_rv(v6 + 2, v5);
      v6[9] = 7LL;
      v6[8] = 0LL;
      *((_WORD *)v6 + 24) = 0;
      std::wstring::_Assign_rv(v6 + 6, v5 + 4);
      v3 += 16;
      v6 += 16;
      v5 += 16;
    }
    while ( v5 - 8 != a2 );
  }
  return v3;
}
