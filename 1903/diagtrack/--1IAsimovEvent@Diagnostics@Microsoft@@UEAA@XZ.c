/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AE3E0
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0 @ 0x1801AE2F4 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AE4E0 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AFBB4 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B7B8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DDC0 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180042240 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(Microsoft::Diagnostics::IAsimovEvent *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 68);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 66);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)this + 62);
  `eh vector destructor iterator'(
    (char *)this + 416,
    16LL,
    5LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  std::wstring::_Tidy_deallocate((__int64)this + 384);
  std::wstring::_Tidy_deallocate((__int64)this + 352);
  std::wstring::_Tidy_deallocate((__int64)this + 320);
  std::wstring::_Tidy_deallocate((__int64)this + 288);
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 32));
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 1));
}
