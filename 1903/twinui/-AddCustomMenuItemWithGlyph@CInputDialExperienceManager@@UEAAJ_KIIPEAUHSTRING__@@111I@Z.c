/*
 * XREFs of ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x180277960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z @ 0x18027BB58 (-SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180280500 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::AddCustomMenuItemWithGlyph(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int sectionId,
        unsigned int insertionIndex,
        HSTRING displayText,
        HSTRING fontGlyph,
        HSTRING fontFamily,
        HSTRING fontFilePath,
        unsigned int itemId)
{
  PCWSTR StringRawBuffer; // rax
  InputDialMenuStateModel *Myptr; // rsi
  const wchar_t *v15; // r12
  const wchar_t *v16; // rdi
  const wchar_t *v17; // rbx
  const wchar_t *v18; // rax
  HRESULT v19; // ebx
  unsigned int v20; // edx
  void *retaddr; // [rsp+78h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(fontFilePath, 0LL);
  Myptr = this->_menuStateModel._Myptr;
  v15 = StringRawBuffer;
  v16 = WindowsGetStringRawBuffer(fontFamily, 0LL);
  v17 = WindowsGetStringRawBuffer(fontGlyph, 0LL);
  v18 = WindowsGetStringRawBuffer(displayText, 0LL);
  v19 = InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
          Myptr,
          menuWindow,
          sectionId,
          insertionIndex,
          v18,
          v17,
          v16,
          v15,
          itemId);
  if ( v19 < 0 )
  {
    v20 = 433;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v19);
    return (unsigned int)v19;
  }
  v19 = CInputDialExperienceManager::SendFontFilePath(this, v15);
  if ( v19 < 0 )
  {
    v20 = 435;
    goto LABEL_3;
  }
  return 0LL;
}
