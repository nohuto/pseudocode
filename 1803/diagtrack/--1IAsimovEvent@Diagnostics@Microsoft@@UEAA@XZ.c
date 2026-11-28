/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015E19C
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0 @ 0x18015E118 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015E2D0 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015F26C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B364 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(Microsoft::Diagnostics::IAsimovEvent *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 42);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  std::vector<ValueTypePair>::_Tidy((__int64)this + 304);
  `eh vector destructor iterator'(
    (char *)this + 224,
    16LL,
    5LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  std::wstring::_Tidy_deallocate((__int64)this + 192);
  std::wstring::_Tidy_deallocate((__int64)this + 160);
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 1));
}
