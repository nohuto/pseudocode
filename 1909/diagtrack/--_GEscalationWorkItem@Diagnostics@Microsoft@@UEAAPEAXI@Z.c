/*
 * XREFs of ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801417C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B817C (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801412FC (--1WorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EscalationWorkItem *__fastcall Microsoft::Diagnostics::EscalationWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        char a2)
{
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx

  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 76);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 74);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  std::wstring::_Tidy_deallocate((__int64)this + 544);
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
    (Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 328),
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
    (Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 112),
    v9,
    v10,
    v11);
  Microsoft::Diagnostics::WorkItem::~WorkItem(this, v12);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
