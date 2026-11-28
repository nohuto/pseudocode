/*
 * XREFs of ?get_IsApplicable@CCloudClipboardDescription@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180072360
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserCloudClipboardCapable@DataModel@SystemSettings@@YA_NXZ @ 0x180071890 (-IsUserCloudClipboardCapable@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardDescription::get_IsApplicable(
        SystemSettings::DataModel::CCloudClipboardDescription *this,
        unsigned __int8 *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a2 = SystemSettings::DataModel::IsUserCloudClipboardCapable(this);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x13B,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      v2);
    return 2147500037LL;
  }
  return result;
}
