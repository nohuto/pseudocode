/*
 * XREFs of ?get_IsEnabled@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18001ED50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::get_IsEnabled(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 30) + 184LL);
  return result;
}
