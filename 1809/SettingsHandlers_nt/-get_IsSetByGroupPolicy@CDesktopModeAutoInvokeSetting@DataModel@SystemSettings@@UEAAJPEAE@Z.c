/*
 * XREFs of ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180040B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800408A4 (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        bool *a2)
{
  bool v2; // bl
  __int64 result; // rax
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this);
  v6[0] = 1;
  v6[1] = 2;
  v7 = 0LL;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
              L"TextInput",
              L"EnableTouchKeyboardAutoInvokeInDesktopMode",
              v6,
              &v7) >= 0 )
    v2 = *(_DWORD *)(v7 + 16) == 1;
  *((_BYTE *)this + 208) = v2;
  result = 0LL;
  *a2 = v2;
  return result;
}
