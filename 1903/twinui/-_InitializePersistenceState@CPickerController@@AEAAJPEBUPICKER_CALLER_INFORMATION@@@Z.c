/*
 * XREFs of ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18033AFE8
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18033ACFC (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x180355554 (-Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z.c)
 */

HRESULT __fastcall CPickerController::_InitializePersistenceState(
        CPickerController *this,
        const PICKER_CALLER_INFORMATION *pCallerInformation)
{
  HSTRING__ *hstrSettingsIdentifier; // rdi
  HRESULT result; // eax
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v7; // rax
  wchar_t szCalculatedSettingsIdentifier[264]; // [rsp+20h] [rbp-228h] BYREF

  hstrSettingsIdentifier = this->_pParams->hstrSettingsIdentifier;
  if ( WindowsIsStringEmpty(hstrSettingsIdentifier) )
  {
    result = this->v_CalculateDefaultSettingsIdentifier(this, szCalculatedSettingsIdentifier, 260uLL);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(hstrSettingsIdentifier, 0LL);
    result = StringCchPrintfW(szCalculatedSettingsIdentifier, 0x104uLL, (wchar_t *)L"App%s", StringRawBuffer);
  }
  if ( result >= 0 )
  {
    v7 = this->v_GetFallbackRegKeyLocation(this);
    return CPickerStatePersistence::Initialize(
             &this->_pickerStatePersistence,
             pCallerInformation,
             szCalculatedSettingsIdentifier,
             v7);
  }
  return result;
}
