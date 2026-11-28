/*
 * XREFs of ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z @ 0x180277B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180280CE8 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::AddCustomMenuItemWithKnownIcon(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int sectionId,
        unsigned int insertionIndex,
        HSTRING__ *displayText,
        unsigned int itemId,
        unsigned int knownIcon)
{
  HRESULT v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::Wrappers::HString displayTextInternal; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v17 = -2LL;
  displayTextInternal.hstr_ = 0LL;
  v11 = Microsoft::WRL::Wrappers::HString::Set(&displayTextInternal, &displayText);
  v12 = v11;
  if ( v11 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(displayTextInternal.hstr_, 0LL);
    v11 = InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
            this->_menuStateModel._Myptr,
            menuWindow,
            sectionId,
            insertionIndex,
            StringRawBuffer,
            knownIcon,
            itemId);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 409;
  }
  else
  {
    v13 = 407;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v11);
LABEL_7:
  WindowsDeleteString(displayTextInternal.hstr_);
  return v12;
}
