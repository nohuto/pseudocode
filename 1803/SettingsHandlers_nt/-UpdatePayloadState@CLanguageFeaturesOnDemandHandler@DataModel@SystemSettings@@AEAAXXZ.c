/*
 * XREFs of ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x1801704D8
 * Callers:
 *     wil::ResultFromException__lambda_fe37711af8599045e44b7abdc274365d___ @ 0x180053F88 (wil--ResultFromException__lambda_fe37711af8599045e44b7abdc274365d___.c)
 *     wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___ @ 0x18010D79C (wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___.c)
 *     wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x18010D830 (wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___.c)
 *     wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___ @ 0x18010D96C (wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x18016A2DC (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 248);
  AcquireSRWLockExclusive((PSRWLOCK)this + 31);
  v3 = v2;
  *((_DWORD *)this + 64) = CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
                             (RTL_SRWLOCK *)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
                             (__int64)this + 264,
                             *((unsigned int **)this + 41),
                             *((_QWORD *)this + 42));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
