/*
 * XREFs of ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180069690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800686BC (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::SetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        HSTRING a2)
{
  unsigned int v2; // r8d
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx

  v2 = -2147024809;
  if ( *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    return (unsigned int)SystemSettings::DataModel::CMouseCursorHelper::SetCursorColor(v4, StringRawBuffer);
  }
  return v2;
}
