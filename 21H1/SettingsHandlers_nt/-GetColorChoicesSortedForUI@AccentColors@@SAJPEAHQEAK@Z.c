/*
 * XREFs of ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x18021DDC0
 * Callers:
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180111E80 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180112290 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801126A0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AccentColors::GetColorChoicesSortedForUI(unsigned int *a1, unsigned int *const a2)
{
  int v2; // r8d
  signed __int64 v4; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a1 )
  {
    if ( *a1 >= 0x30 )
    {
      if ( (int)*a1 > 0 )
      {
        v4 = &unk_1802FCCB0 - (_UNKNOWN *)a2;
        do
        {
          ++v2;
          *a2 = dword_1802FC6BC[8 * *(unsigned int *const)((char *)a2 + v4)];
          ++a2;
        }
        while ( v2 < (int)*a1 );
      }
      return 0LL;
    }
    else
    {
      *a1 = 48;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x141,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)0x8007007ALL);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
