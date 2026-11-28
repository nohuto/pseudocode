/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ @ 0x180497B5C
 * Callers:
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$1 @ 0x18013B318 (_CRecycleBinBase--IsEmpty_--_1_--dtor$1.c)
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0 @ 0x180498121 (_CRecycleBinBase--GetFileData_--_1_--dtor$0.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$1 @ 0x180498780 (_CRecycleBinBase--PurgeAll_--_1_--dtor$1.c)
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0 @ 0x180498BC1 (_CRecycleBinBase--RestoreItem_--_1_--dtor$0.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1 @ 0x180498F58 (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$1.c)
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0 @ 0x180499A62 (_CRecycleBinBase--_PreRecycleItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall RecycleDataV2::~RecycleDataV2(RecycleDataV2 *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  CoTaskMemFree(v2);
}
