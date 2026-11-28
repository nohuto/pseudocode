/*
 * XREFs of sub_180077F88 @ 0x180077F88
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 *     sub_180004DB0 @ 0x180004DB0 (sub_180004DB0.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180077D54 @ 0x180077D54 (sub_180077D54.c)
 *     sub_1800C98C0 @ 0x1800C98C0 (sub_1800C98C0.c)
 *     sub_1801C9C30 @ 0x1801C9C30 (sub_1801C9C30.c)
 *     sub_180250C40 @ 0x180250C40 (sub_180250C40.c)
 *     sub_1802510F0 @ 0x1802510F0 (sub_1802510F0.c)
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 *     sub_18025483C @ 0x18025483C (sub_18025483C.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 *     sub_1802B15C8 @ 0x1802B15C8 (sub_1802B15C8.c)
 *     sub_180328780 @ 0x180328780 (sub_180328780.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 *     sub_180360500 @ 0x180360500 (sub_180360500.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 *     sub_18045A2E0 @ 0x18045A2E0 (sub_18045A2E0.c)
 * Callees:
 *     <none>
 */

void sub_180077F88()
{
  __int16 v0; // ax

  if ( !word_1806D54F6 )
  {
    word_1806D54BE = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1806D54C0 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1806D54B4 = RegisterClipboardFormatW(L"Net Resource");
    word_1806D54B6 = RegisterClipboardFormatW(L"FileContents");
    word_1806D54B8 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1806D54CA = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1806D54C4 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_1806D54B2 = RegisterClipboardFormatW(L"FileName");
    word_1806D54C8 = RegisterClipboardFormatW(L"FileNameW");
    word_1806D54BC = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806D54BA = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806D54C2 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1806D54C6 = RegisterClipboardFormatW(L"HTML Format");
    word_1806D54CC = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1806D54CE = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1806D54E0 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1806D54D0 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1806D54D2 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806D54D4 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1806D54D6 = RegisterClipboardFormatW(L"DragContext");
    word_1806D54D8 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1806D54DA = RegisterClipboardFormatW(L"Embedded Object");
    word_1806D54DC = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_1806D54E2 = 65549;
    word_1806D54DE = v0;
    word_1806D54E6 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1806D54E8 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1806D54EA = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806D54EC = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    word_1806D6908 = RegisterClipboardFormatW(L"File Attributes Array");
    word_1806D690C = RegisterClipboardFormatW(L"MountedVolume");
    word_1806D6900 = RegisterClipboardFormatW(L"DropDescription");
    word_1806D68FC = RegisterClipboardFormatW(L"DisableDragText");
    word_1806D54F0 = RegisterClipboardFormatW(L"AsyncFlag");
    word_1806D6904 = RegisterClipboardFormatW(L"UIDisplayed");
    word_1806D54F2 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1806D54F4 = RegisterClipboardFormatW(L"FileOpFlags");
    word_1806D54F6 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
