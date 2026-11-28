/*
 * XREFs of ?get_Description@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E5C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::get_Description(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        HSTRING *a2,
        HSTRING *a3)
{
  if ( (*((_DWORD *)this + 62) == 3 || *((_DWORD *)this + 63) != 1) && *((_DWORD *)this + 63) )
    return SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel::CConnectionPageMediaItemHandler *)((char *)this + 262),
             (unsigned __int16 *)a2,
             a3);
  else
    return SystemSettings::DataModel::GetResourceStringById(
             (SystemSettings::DataModel *)L"SystemSettings_Connections_NotConnected",
             a2,
             a3);
}
