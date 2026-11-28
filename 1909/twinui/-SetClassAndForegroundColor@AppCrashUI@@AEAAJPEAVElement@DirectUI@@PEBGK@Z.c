/*
 * XREFs of ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180333874
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180333024 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppCrashUI::SetClassAndForegroundColor(
        AppCrashUI *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = DirectUI::Element::SetClass(a2, a3);
  if ( v6 < 0 )
  {
    v7 = 123LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = DirectUI::Element::SetForegroundColor(a2, a4);
  if ( v6 < 0 )
  {
    v7 = 124LL;
    goto LABEL_3;
  }
  return 0LL;
}
