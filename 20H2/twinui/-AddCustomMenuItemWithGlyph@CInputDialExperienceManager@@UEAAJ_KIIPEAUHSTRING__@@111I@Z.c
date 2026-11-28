/*
 * XREFs of ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x18024C340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z @ 0x18025015C (-SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x180265A8C (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::AddCustomMenuItemWithGlyph(
        CInputDialExperienceManager *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        HSTRING a5,
        HSTRING a6,
        HSTRING a7,
        HSTRING string,
        unsigned int a9)
{
  PCWSTR StringRawBuffer; // rax
  InputDialMenuStateModel *v14; // rsi
  const unsigned __int16 *v15; // r12
  const unsigned __int16 *v16; // rdi
  const unsigned __int16 *v17; // rbx
  const unsigned __int16 *v18; // rax
  int v19; // ebx
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v14 = (InputDialMenuStateModel *)*((_QWORD *)this + 49);
  v15 = (const unsigned __int16 *)StringRawBuffer;
  v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a7, 0LL);
  v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a6, 0LL);
  v18 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a5, 0LL);
  v19 = InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(v14, a2, a3, a4, v18, v17, v16, v15, a9);
  if ( v19 < 0 )
  {
    v20 = 433LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  v19 = CInputDialExperienceManager::SendFontFilePath(this, v15);
  if ( v19 <= -1 )
  {
    v20 = 444LL;
    goto LABEL_3;
  }
  return 0LL;
}
