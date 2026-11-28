/*
 * XREFs of ?Initialize@PackagedApplicationExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180193AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall PackagedApplicationExecuteCommand::Initialize(
        PackagedApplicationExecuteCommand *this,
        const wchar_t *pszCommandName,
        IPropertyBag *__formal)
{
  std::wstring *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (std::wstring *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,CWRLObjectWithSite>;
  try
  {
    std::wstring::assign(v3, pszCommandName);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x33u,
                           "shell\\twinui\\centennial\\activationhandler.cpp",
                           v4);
  }
  return result;
}
