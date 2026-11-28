/*
 * XREFs of ?get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800722E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserCloudClipboardCapable@DataModel@SystemSettings@@YA_NXZ @ 0x180071890 (-IsUserCloudClipboardCapable@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ @ 0x180071ED0 (-ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::get_IsApplicable(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this,
        bool *a2)
{
  SystemSettings::DataModel *v3; // rcx
  const char *v4; // r9
  bool v5; // bl
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v5 = 0;
    if ( SystemSettings::DataModel::IsUserCloudClipboardCapable(this) )
      v5 = SystemSettings::DataModel::ShouldUserTrustPcBeforeUsingCloundClipboard(v3) == 0;
    *a2 = v5;
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xEA,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      v4);
    return 2147500037LL;
  }
  return result;
}
