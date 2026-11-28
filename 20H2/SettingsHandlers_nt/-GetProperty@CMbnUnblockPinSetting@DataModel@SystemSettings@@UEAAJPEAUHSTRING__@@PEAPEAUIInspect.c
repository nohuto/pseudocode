/*
 * XREFs of ?GetProperty@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A0A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::GetProperty(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax

  *a3 = 0LL;
  v5 = -2147467259;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 0) == 2 )
    return (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CMbnUnblockPinSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
             this,
             a3);
  return v5;
}
