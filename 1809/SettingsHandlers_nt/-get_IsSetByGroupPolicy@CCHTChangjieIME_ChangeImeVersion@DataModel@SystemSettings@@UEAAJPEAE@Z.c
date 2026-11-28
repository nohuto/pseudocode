/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800537D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 31) + 29LL);
  return result;
}
