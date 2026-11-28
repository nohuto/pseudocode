/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VMenuSection@@@std@@EEAAXXZ @ 0x1802A0370
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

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
