/*
 * XREFs of ?get_IsSetByGroupPolicy@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180013780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 30) + 8LL);
  return result;
}
