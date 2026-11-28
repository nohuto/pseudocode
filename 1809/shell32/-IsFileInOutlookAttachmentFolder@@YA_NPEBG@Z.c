/*
 * XREFs of ?IsFileInOutlookAttachmentFolder@@YA_NPEBG@Z @ 0x18055AA38
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?AddBackslash@@YAJPEAG_K@Z @ 0x180559EF8 (-AddBackslash@@YAJPEAG_K@Z.c)
 *     ?Subsumes@@YA_NPEBG0@Z @ 0x18055AF0C (-Subsumes@@YA_NPEBG0@Z.c)
 */

bool __fastcall IsFileInOutlookAttachmentFolder(wchar_t *String2)
{
  CPublishedItemsService *v2; // rcx
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( !word_18067E750[0] )
  {
    pcbData = 520;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Office\\16.0\\Outlook\\Security",
           L"OutlookSecureTempFolder",
           6u,
           0LL,
           word_18067E750,
           &pcbData)
      || !word_18067E750[0]
      || (int)AddBackslash(word_18067E750, 0x104uLL) < 0 )
    {
      return 0;
    }
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v2 + 28) & 1) != 0
    && *((_BYTE *)v2 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v2 + 2), 0x13u, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
  }
  return Subsumes(word_18067E750, String2);
}
