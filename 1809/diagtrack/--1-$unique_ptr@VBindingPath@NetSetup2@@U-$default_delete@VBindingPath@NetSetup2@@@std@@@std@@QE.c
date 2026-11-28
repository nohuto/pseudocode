/*
 * XREFs of ??1?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@QEAA@XZ @ 0x180194FB8
 * Callers:
 *     _NetSetup2::details::TransactionBase::GetAllObjectsInner_NetSetup2::BindingPath__::_1_::dtor$3 @ 0x180220F67 (_NetSetup2--details--TransactionBase--GetAllObjectsInner_NetSetup2--BindingPath__--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18019507C (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::unique_ptr<NetSetup2::BindingPath>::~unique_ptr<NetSetup2::BindingPath>(_QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (void *)v1[1];
    if ( v2 )
      std::vector<NetSetup2::Property>::`scalar deleting destructor'(v2);
    operator delete(v1, (const struct std::nothrow_t *)0x28);
  }
}
