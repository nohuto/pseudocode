/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180014350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 30) + 156LL);
  return result;
}
