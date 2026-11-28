/*
 * XREFs of ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18012D7F8
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x18012B250 (-GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z.c)
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18012E1C0 (-_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetTemplateStringForTaskCompletionFlags(
        PLM_TASKCOMPLETION_CATEGORY_FLAGS flags,
        wchar_t *templateStringBuffer,
        int a3)
{
  UINT v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (flags & 8) != 0 )
  {
    v4 = 10803;
  }
  else if ( (flags & 4) != 0 )
  {
    v4 = 10804;
  }
  else if ( (flags & 2) != 0 )
  {
    v4 = 10805;
  }
  else if ( (flags & 0x100) != 0 )
  {
    v4 = 10806;
  }
  else if ( (flags & 0x200) != 0 )
  {
    v4 = 10807;
  }
  else if ( (flags & 0x400) != 0 )
  {
    v4 = 10808;
  }
  else if ( (flags & 0x800) != 0 )
  {
    v4 = 10809;
  }
  else if ( (flags & 0x20000) != 0 )
  {
    v4 = 10811;
  }
  else
  {
    v4 = (flags & 0x40) != 0 ? 10812 : 10803;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v4, templateStringBuffer, 260) - 1) <= 0x103 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x39u, "shell\\twinui\\appcrusher\\lib\\appcrusherpopup.cpp", -2147024774);
  return 2147942522LL;
}
