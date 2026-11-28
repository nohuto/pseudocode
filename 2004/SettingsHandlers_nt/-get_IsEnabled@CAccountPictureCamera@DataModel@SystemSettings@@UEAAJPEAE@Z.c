/*
 * XREFs of ?get_IsEnabled@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180179670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::get_IsEnabled(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 217) = 0;
    if ( !GetSystemMetrics(4096) )
      *((_BYTE *)this + 217) = 1;
    *((_BYTE *)this + 216) = 1;
  }
  *a2 = *((_BYTE *)this + 217);
  return 0LL;
}
