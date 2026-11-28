/*
 * XREFs of ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004C2D0
 * Callers:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180154390 (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F7060 (--_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$1 @ 0x1802AA092 (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WorkItem::~WorkItem(Microsoft::Diagnostics::WorkItem *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::WorkItem::`vftable';
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((char *)this + 40);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((char *)this + 16);
}
