/*
 * XREFs of ?GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180065200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::GetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  if ( !byte_180392D3A && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  if ( (int)dword_180392DB0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)dword_180392DB0);
  return HIBYTE(word_180392DDC);
}
