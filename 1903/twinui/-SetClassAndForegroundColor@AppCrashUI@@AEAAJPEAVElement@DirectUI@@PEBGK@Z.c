/*
 * XREFs of ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180334694
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180333E44 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppCrashUI::SetClassAndForegroundColor(
        AppCrashUI *this,
        DirectUI::Element *element,
        const wchar_t *className,
        unsigned int foregroundColor)
{
  HRESULT v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = DirectUI::Element::SetClass(element, className);
  if ( v6 < 0 )
  {
    v7 = 123;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v6);
    return (unsigned int)v6;
  }
  v6 = DirectUI::Element::SetForegroundColor(element, foregroundColor);
  if ( v6 < 0 )
  {
    v7 = 124;
    goto LABEL_3;
  }
  return 0LL;
}
