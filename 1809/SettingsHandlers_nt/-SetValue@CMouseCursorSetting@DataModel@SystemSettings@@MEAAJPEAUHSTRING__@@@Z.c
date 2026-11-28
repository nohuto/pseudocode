/*
 * XREFs of ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C4AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::SetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  const WCHAR *v5; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v6; // rcx

  if ( *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    return SystemSettings::DataModel::CMouseCursorHelper::SetCursorColor(v3, StringRawBuffer);
  }
  else
  {
    v5 = WindowsGetStringRawBuffer(a2, 0LL);
    return SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(v6, v5);
  }
}
