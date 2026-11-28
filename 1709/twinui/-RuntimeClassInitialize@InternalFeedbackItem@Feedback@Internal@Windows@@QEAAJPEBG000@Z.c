/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z @ 0x18026F0A0
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x180268064 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAG.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180081528 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        const wchar_t *pszDisplayName,
        const wchar_t *pszProgramId,
        const wchar_t *pszFileId,
        wchar_t *pszExeName)
{
  __int64 v5; // rbx
  __int64 v7; // r8
  int v10; // edi
  unsigned int v11; // edx
  __int64 v13; // r8
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( pszDisplayName[v7] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(&this->m_displayName, pszDisplayName, v7);
  if ( v10 < 0 )
  {
    v11 = 24;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
      v10);
    return (unsigned int)v10;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( pszProgramId[v13] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(&this->m_programId, pszProgramId, v13);
  if ( v10 < 0 )
  {
    v11 = 25;
    goto LABEL_5;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( pszFileId[v14] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(&this->m_fileId, pszFileId, v14);
  if ( v10 < 0 )
  {
    v11 = 26;
    goto LABEL_5;
  }
  do
    ++v5;
  while ( pszExeName[v5] );
  v15 = Microsoft::WRL::Wrappers::HString::Set(&this->m_exeName, pszExeName, v5);
  v16 = v15;
  if ( v15 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Bu,
    "shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
    v15);
  return v16;
}
