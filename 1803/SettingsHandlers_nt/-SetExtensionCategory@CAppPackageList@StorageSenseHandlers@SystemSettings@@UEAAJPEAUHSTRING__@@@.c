/*
 * XREFs of ?SetExtensionCategory@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18024A370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::SetExtensionCategory(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        HSTRING a2)
{
  *((_QWORD *)this + 6) = WindowsGetStringRawBuffer(a2, 0LL);
  return 0LL;
}
