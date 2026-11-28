/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x18016E3A8 (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        bool *a2)
{
  RTL_SRWLOCK *v4; // rbx
  CHandWritingData *v5; // rcx
  bool v6; // bl
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 216);
  AcquireSRWLockShared((PSRWLOCK)this + 27);
  v8 = v4;
  v5 = (CHandWritingData *)*((_QWORD *)this + 28);
  v6 = 0;
  if ( *((_BYTE *)v5 + 2048) && !CHandWritingData::IsCHStoCHTConversionSupported(v5) )
    v6 = !CHandWritingData::IsCHStoCHTConversionSupported(*((CHandWritingData **)this + 28));
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return 0LL;
}
