/*
 * XREFs of ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x1801A3E74
 * Callers:
 *     ??_G?$_Task_impl@J@details@Concurrency@@UEAAPEAXI@Z @ 0x1801A3F70 (--_G-$_Task_impl@J@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180118860 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl<long>::~_Task_impl<long>(Concurrency::details::_Task_impl_base *this)
{
  *(_QWORD *)this = &Concurrency::details::_Task_impl<long>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
