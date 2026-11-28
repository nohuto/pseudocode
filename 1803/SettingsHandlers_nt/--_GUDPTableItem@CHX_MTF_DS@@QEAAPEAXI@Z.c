/*
 * XREFs of ??_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z @ 0x18025A9C4
 * Callers:
 *     _std::shared_ptr_CHX_MTF_DS::UDPTableItem_::_Resetp_CHX_MTF_DS::UDPTableItem__::_1_::catch$1 @ 0x180258CFC (_std--shared_ptr_CHX_MTF_DS--UDPTableItem_--_Resetp_CHX_MTF_DS--UDPTableItem__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@UUDPTableItem@CHX_MTF_DS@@@std@@EEAAXXZ @ 0x18025BE10 (-_Destroy@-$_Ref_count@UUDPTableItem@CHX_MTF_DS@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C798 (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
CHX_MTF_DS::UDPTableItem *__fastcall CHX_MTF_DS::UDPTableItem::`scalar deleting destructor'(
        CHX_MTF_DS::UDPTableItem *this)
{
  CHX_MTF_DS::UdpFileMapping *v2; // rbx

  *((_QWORD *)this + 1) = *(_QWORD *)this;
  v2 = (CHX_MTF_DS::UDPTableItem *)((char *)this + 24);
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UDPTableItem *)((char *)this + 24));
  *(_QWORD *)v2 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose(v2);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this);
  operator delete(this);
  return this;
}
