/*
 * XREFs of BStrFromHString @ 0x1802271F0
 * Callers:
 *     ?get_AutomationId@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227670 (-get_AutomationId@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Culture@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227890 (-get_Culture@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_FilePath@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z @ 0x180227920 (-get_FilePath@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z.c)
 *     ?get_FilePath@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x1802279B0 (-get_FilePath@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_FileVersionInfo@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227A40 (-get_FileVersionInfo@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Metadata@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227AD0 (-get_Metadata@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Name@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227B60 (-get_Name@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Qualifiers@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z @ 0x180227C40 (-get_Qualifiers@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z.c)
 *     ?get_RawString@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z @ 0x180227CD0 (-get_RawString@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z.c)
 *     ?get_ResourceMetadata@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227E40 (-get_ResourceMetadata@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_ResourceURI@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z @ 0x180227ED0 (-get_ResourceURI@ExternalResourceMapperResult@@UEAAJPEAPEAG@Z.c)
 *     ?get_Text@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227F60 (-get_Text@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_UITreePath@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227FF0 (-get_UITreePath@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Value@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180228080 (-get_Value@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BStrFromHString(HSTRING a1, BSTR *a2)
{
  const OLECHAR *StringRawBuffer; // rax
  BSTR v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !a1 )
    return 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v4 = SysAllocString(StringRawBuffer);
  *a2 = v4;
  if ( v4 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
