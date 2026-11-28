/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 31) + 85LL);
  return result;
}
