/*
 * XREFs of ??$make_shared@VUIElementSnapshot@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@YA?AV?$shared_ptr@VUIElementSnapshot@@@0@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180246690
 * Callers:
 *     ?CreateUIElementSnapshot@@YA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV12@@Z @ 0x180246C20 (-CreateUIElementSnapshot@@YA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV-$ComPtr@UIUIAuto.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ??0UIElementSnapshot@@QEAA@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180246790 (--0UIElementSnapshot@@QEAA@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=3
std::shared_ptr<UIElementSnapshot> *__fastcall std::make_shared<UIElementSnapshot,Microsoft::WRL::ComPtr<IUIAutomationElement> const &,std::shared_ptr<IUIElementSnapshot const> const &>(
        std::shared_ptr<UIElementSnapshot> *result,
        const Microsoft::WRL::ComPtr<IUIAutomationElement> *_V0,
        const std::shared_ptr<IUIElementSnapshot const > *_V1)
{
  char *v6; // rax
  char *v7; // rbx
  std::_Ref_count_base *v8; // rcx

  v6 = (char *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 1;
    *(_QWORD *)v6 = std::_Ref_count_obj<UIElementSnapshot>::`vftable';
    UIElementSnapshot::UIElementSnapshot((UIElementSnapshot *)(v6 + 16), _V0, _V1);
  }
  else
  {
    v7 = 0LL;
  }
  result->_Rep = (std::_Ref_count_base *)v7;
  result->_Ptr = (UIElementSnapshot *)(v7 + 16);
  if ( v7 != (char *)-16LL )
  {
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)v7 + 3);
    v8 = (std::_Ref_count_base *)*((_QWORD *)v7 + 4);
    if ( v8 )
      std::_Ref_count_base::_Decwref(v8);
    *((_QWORD *)v7 + 4) = v7;
    *((_QWORD *)v7 + 3) = v7 + 16;
  }
  return result;
}
