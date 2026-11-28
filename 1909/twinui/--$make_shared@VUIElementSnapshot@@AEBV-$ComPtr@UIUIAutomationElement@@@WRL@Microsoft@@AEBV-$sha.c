/*
 * XREFs of ??$make_shared@VUIElementSnapshot@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@YA?AV?$shared_ptr@VUIElementSnapshot@@@0@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180245420
 * Callers:
 *     ?CreateUIElementSnapshot@@YA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV12@@Z @ 0x1802459B0 (-CreateUIElementSnapshot@@YA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV-$ComPtr@UIUIAuto.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ??0UIElementSnapshot@@QEAA@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180245520 (--0UIElementSnapshot@@QEAA@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<UIElementSnapshot,Microsoft::WRL::ComPtr<IUIAutomationElement> const &,std::shared_ptr<IUIElementSnapshot const> const &>(
        _QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  v2 = operator new(0x40uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<UIElementSnapshot>::`vftable';
    UIElementSnapshot::UIElementSnapshot((UIElementSnapshot *)(v2 + 4));
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 4;
  if ( v3 != (_DWORD *)-16LL )
  {
    if ( v3 )
      _InterlockedIncrement(v3 + 3);
    v4 = (std::_Ref_count_base *)*((_QWORD *)v3 + 4);
    if ( v4 )
      std::_Ref_count_base::_Decwref(v4);
    *((_QWORD *)v3 + 4) = v3;
    *((_QWORD *)v3 + 3) = v3 + 4;
  }
  return a1;
}
