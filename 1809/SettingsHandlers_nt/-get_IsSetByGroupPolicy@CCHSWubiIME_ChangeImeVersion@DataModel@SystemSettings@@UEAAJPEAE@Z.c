/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800537B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 31) + 81LL);
  return result;
}
