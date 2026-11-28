/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EEFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x1800FE014 (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::get_IsApplicable(
        RTL_SRWLOCK *this,
        bool *a2)
{
  RTL_SRWLOCK *v4; // rdi
  CHandWritingData *Ptr; // rcx
  bool v6; // al

  v4 = this + 26;
  AcquireSRWLockShared(this + 26);
  Ptr = (CHandWritingData *)this[27].Ptr;
  v6 = *((_BYTE *)Ptr + 2048) && CHandWritingData::_IsChineseSimplified(Ptr);
  *a2 = v6;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
