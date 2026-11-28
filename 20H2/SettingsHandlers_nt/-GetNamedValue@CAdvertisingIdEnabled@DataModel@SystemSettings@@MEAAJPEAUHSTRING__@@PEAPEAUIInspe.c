/*
 * XREFs of ?GetNamedValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AEA10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005C2C8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::GetNamedValue(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v7; // r8

  *a3 = 0LL;
  v5 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"WarningText", -1, 0) == 2 )
  {
    if ( *((_DWORD *)this + 52) == 2 && *((_DWORD *)this + 53) == 2 )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Privacy_AdvertisingIdEnabled_Warning",
                             (const unsigned __int16 *)a3,
                             v7);
    else
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
  }
  return v5;
}
