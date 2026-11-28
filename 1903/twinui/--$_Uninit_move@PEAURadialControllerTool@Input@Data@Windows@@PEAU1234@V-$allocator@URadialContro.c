/*
 * XREFs of ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028CB74
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x180296AC0 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18028E068 (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool *_First,
        Windows::Data::Input::RadialControllerTool *_Last,
        Windows::Data::Input::RadialControllerTool *_Dest,
        std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *a4)
{
  std::wstring *p_displayName; // rdi

  if ( _First != _Last )
  {
    p_displayName = &_First->displayName;
    do
    {
      _Dest->toolId = p_displayName[-2]._Myres;
      std::wstring::wstring(&_Dest->iconText, p_displayName - 1);
      std::wstring::wstring(&_Dest->displayName, p_displayName);
      Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        &_Dest->virtualKeyActions,
        (Windows::Data::Input::RadialControllerActionTriggers *)&p_displayName[1]);
      ++_Dest;
      p_displayName = (std::wstring *)((char *)p_displayName + 144);
    }
    while ( &p_displayName[-2]._Myres != (unsigned __int64 *)_Last );
  }
  return _Dest;
}
