/*
 * XREFs of ?get_IsApplicable@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::get_IsApplicable(
        RTL_SRWLOCK *this,
        unsigned __int8 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  _QWORD *Ptr; // rax
  unsigned __int64 v6; // rcx
  unsigned __int8 v7; // bl
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 27;
  AcquireSRWLockShared(this + 27);
  Ptr = this[28].Ptr;
  v9 = v2;
  v6 = Ptr[16];
  if ( Ptr[5] <= v6
    || (v7 = 1, CompareStringOrdinal(*(LPCWCH *)(Ptr[4] + 24 * v6), -1, L"msspell", -1, 1) != 2)
    || !*((_QWORD *)this[28].Ptr + 13) )
  {
    v7 = 0;
  }
  *a2 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return 0LL;
}
