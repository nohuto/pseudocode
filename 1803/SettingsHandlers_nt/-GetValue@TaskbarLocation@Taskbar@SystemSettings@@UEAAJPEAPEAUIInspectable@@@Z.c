/*
 * XREFs of ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DEC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800DAD88 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x1801DEBE4 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetValue(
        SystemSettings::Taskbar::TaskbarLocation *this,
        struct IInspectable **a2)
{
  unsigned int Value; // eax
  int Int32; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Value = SystemSettings::Taskbar::TaskbarLocation::GetValue(this);
  Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(Value, a2);
  v5 = Int32;
  if ( Int32 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      875LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)Int32);
  return v5;
}
