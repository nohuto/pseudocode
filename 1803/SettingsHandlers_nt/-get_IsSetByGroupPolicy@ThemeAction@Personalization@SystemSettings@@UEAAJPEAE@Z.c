/*
 * XREFs of ?get_IsSetByGroupPolicy@ThemeAction@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019F790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDisabledByPolicy@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A8360 (-IsDisabledByPolicy@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::ThemeAction *this,
        unsigned __int8 *a2)
{
  int IsDisabledByPolicy; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsDisabledByPolicy = SystemSettings::Personalization::ThemeHelper::IsDisabledByPolicy(this, a2);
  v3 = IsDisabledByPolicy;
  if ( IsDisabledByPolicy >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    133LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)IsDisabledByPolicy);
  return v3;
}
