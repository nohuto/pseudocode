/*
 * XREFs of _lambda_689d7e5d05b76ede14fb59a684e49b63_::operator() @ 0x18006CD50
 * Callers:
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x180194ED0 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800ADA84 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall lambda_689d7e5d05b76ede14fb59a684e49b63_::operator()(
        struct IInspectable ****a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int ResourceStringValue; // ebx
  __int64 v7; // rdx
  struct IInspectable **v9; // r8
  int v10[52]; // [rsp+20h] [rbp-E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  memset_0(v10, 0, 0xC8uLL);
  ResourceStringValue = StringCchCatW((unsigned __int16 *)v10, 0x64uLL, a2);
  if ( ResourceStringValue < 0 )
  {
    v7 = 195LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)ResourceStringValue,
      v10[0]);
    return (unsigned int)ResourceStringValue;
  }
  ResourceStringValue = StringCchCatW((unsigned __int16 *)v10, 0x64uLL, a3);
  if ( ResourceStringValue < 0 )
  {
    v7 = 196LL;
    goto LABEL_3;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, **a1, v9);
  if ( ResourceStringValue < 0 )
  {
    v7 = 197LL;
    goto LABEL_3;
  }
  return 0LL;
}
