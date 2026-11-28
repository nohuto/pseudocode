/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011FB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180091A64 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x18016EBF4 (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::get_IsApplicable(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        unsigned __int8 *a2)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 208);
  AcquireSRWLockShared((PSRWLOCK)this + 26);
  v6 = v4;
  *a2 = CHandWritingData::IsCHStoCHTConversionSupported(*((CHandWritingData **)this + 27));
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return 0LL;
}
