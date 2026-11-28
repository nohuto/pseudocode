/*
 * XREFs of ?GetActionDescription@CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801283E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::GetActionDescription(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        struct IInspectable **a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Speech_TextToSpeechPreviewExplanationText",
                         &string,
                         v3);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v5 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 552LL;
  }
  else
  {
    v6 = 551LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_7:
  WindowsDeleteString(string);
  return v5;
}
