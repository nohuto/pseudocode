/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1800C09C0
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1800C1438 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014EFFC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18014F520 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

std::wstring *__fastcall std::operator+<unsigned short>(
        std::wstring *result,
        std::wstring *_Left,
        std::wstring *_Right)
{
  std::wstring *v4; // rax

  if ( _Right->_Mysize <= _Left->_Myres - _Left->_Mysize || _Right->_Myres - _Right->_Mysize < _Left->_Mysize )
    v4 = std::wstring::append(_Left, _Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  else
    v4 = std::wstring::insert(_Right, (unsigned __int64)_Left, _Left, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::wstring(result, v4);
  return result;
}
