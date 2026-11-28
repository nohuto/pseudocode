/*
 * XREFs of ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x18005FEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18005FFF4 (-GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1800B2A0C (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 */

__int64 __fastcall CAppCrusher::GetTaskCompletionFormatString(CAppCrusher *this, unsigned int a2, HSTRING *a3)
{
  HSTRING v3; // rbx
  HSTRING v5; // rax
  int TemplateStringForTaskCompletionFlags; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  HSTRING string[2]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v11[528]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v3 = 0LL;
  *a3 = 0LL;
  string[0] = 0LL;
  v5 = 0LL;
  if ( (a2 & 0x20F4E) == 0 )
    goto LABEL_8;
  TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(a2, v11);
  v7 = TemplateStringForTaskCompletionFlags;
  if ( TemplateStringForTaskCompletionFlags >= 0 )
  {
    TemplateStringForTaskCompletionFlags = Microsoft::WRL::Wrappers::HString::Set<260>((Microsoft::WRL::Wrappers::HString *)string);
    v7 = TemplateStringForTaskCompletionFlags;
    if ( TemplateStringForTaskCompletionFlags < 0 )
    {
      v8 = 463LL;
      goto LABEL_6;
    }
    v5 = string[0];
LABEL_8:
    string[0] = 0LL;
    v7 = 0;
    *a3 = v5;
    goto LABEL_9;
  }
  v8 = 462LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    (const char *)(unsigned int)TemplateStringForTaskCompletionFlags);
  v3 = string[0];
LABEL_9:
  WindowsDeleteString(v3);
  return v7;
}
