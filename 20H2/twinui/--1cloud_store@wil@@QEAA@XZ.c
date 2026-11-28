/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ @ 0x18025A88C
 * Callers:
 *     _wil::cloud_store::cloud_store_::_1_::dtor$1 @ 0x1800C4884 (_wil--cloud_store--cloud_store_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$0 @ 0x18025DA76 (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
