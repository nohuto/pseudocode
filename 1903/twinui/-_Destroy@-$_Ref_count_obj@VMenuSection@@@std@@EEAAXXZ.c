/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VMenuSection@@@std@@EEAAXXZ @ 0x180295010
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028641C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Ref_count_obj<MenuSection>::_Destroy(std::_Ref_count_obj<MenuSection> *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *v2; // rcx

  v2 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> **)&this->_Storage._Pad[32];
  if ( v2 )
  {
    *(_QWORD *)&this->_Storage._Pad[32] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v2);
  }
  std::vector<InputDialMenuItem>::_Tidy((std::vector<InputDialMenuItem> *)&this->_Storage._Pad[8]);
}
