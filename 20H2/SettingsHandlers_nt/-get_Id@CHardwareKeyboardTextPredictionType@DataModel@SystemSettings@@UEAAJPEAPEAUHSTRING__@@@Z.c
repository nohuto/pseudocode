/*
 * XREFs of ?get_Id@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C50D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::get_Id(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  HSTRING v4; // rcx
  unsigned __int32 v5; // ebx
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v8 = L"SystemSettings_Keyboard_HwkbTextPredictionType_DeviceTyping";
  v3 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v7, (const WCHAR **)&v8);
  v4 = v7;
  v5 = v3;
  v7 = 0LL;
  *a2 = v4;
  WindowsDeleteString(0LL);
  return v5;
}
