/*
 * XREFs of ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x18034B60C
 * Callers:
 *     ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x18034A660 (-ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeviceSettingsProvider::UpdateDeviceConsent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 *v4; // rdi
  HSTRING v5; // rcx
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+48h] [rbp-10h]

  if ( a2 )
  {
    v10 = 0;
    v9 = a2;
  }
  else
  {
    v9 = a3;
    v10 = 1;
  }
  v4 = *(__int64 **)(a1 + 40);
  v5 = *(HSTRING *)(a1 + 24);
  v11 = a4;
  v6 = *v4;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  return (*(__int64 (__fastcall **)(__int64 *, PCWSTR, __int64 *, __int64))(v6 + 64))(v4, StringRawBuffer, &v9, 1LL);
}
