/*
 * XREFs of ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x18012B250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1801296D8 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18012D7F8 (-GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z.c)
 */

__int64 __fastcall CAppCrusher::GetTaskCompletionFormatString(
        CAppCrusher *this,
        unsigned __int64 flags64,
        HSTRING__ **formatString)
{
  HSTRING__ *v3; // rbx
  HSTRING__ *hstr; // rax
  HRESULT TemplateStringForTaskCompletionFlags; // eax
  unsigned int v7; // edi
  unsigned int v8; // edx
  Microsoft::WRL::Wrappers::HString formatStringHString; // [rsp+20h] [rbp-238h] BYREF
  wchar_t formatStringLocal[260]; // [rsp+30h] [rbp-228h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  v3 = 0LL;
  *formatString = 0LL;
  formatStringHString.hstr_ = 0LL;
  hstr = 0LL;
  if ( (flags64 & 0x20F4E) == 0 )
    goto LABEL_8;
  TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(
                                           (PLM_TASKCOMPLETION_CATEGORY_FLAGS)flags64,
                                           formatStringLocal,
                                           (int)formatString);
  v7 = TemplateStringForTaskCompletionFlags;
  if ( TemplateStringForTaskCompletionFlags >= 0 )
  {
    TemplateStringForTaskCompletionFlags = Microsoft::WRL::Wrappers::HString::Set<260>(
                                             &formatStringHString,
                                             (wchar_t (*)[260])formatStringLocal);
    v7 = TemplateStringForTaskCompletionFlags;
    if ( TemplateStringForTaskCompletionFlags < 0 )
    {
      v8 = 498;
      goto LABEL_6;
    }
    hstr = formatStringHString.hstr_;
LABEL_8:
    formatStringHString.hstr_ = 0LL;
    v7 = 0;
    *formatString = hstr;
    goto LABEL_9;
  }
  v8 = 497;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    TemplateStringForTaskCompletionFlags);
  v3 = formatStringHString.hstr_;
LABEL_9:
  WindowsDeleteString(v3);
  return v7;
}
