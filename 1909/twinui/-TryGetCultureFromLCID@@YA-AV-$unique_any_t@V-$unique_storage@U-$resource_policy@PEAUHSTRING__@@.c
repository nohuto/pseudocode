/*
 * XREFs of ?TryGetCultureFromLCID@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18023891C
 * Callers:
 *     ?_GetFileCulture@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBE@Z @ 0x180244358 (-_GetFileCulture@UIProcessSnapshot@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?GetCulture@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245AE0 (-GetCulture@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHS.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall TryGetCultureFromLCID(_QWORD *a1, unsigned int a2)
{
  HSTRING v4; // rcx
  int MuiForm; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF
  HSTRING v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  string = 0LL;
  if ( (a2 & 0x3FF) == 0 || (a2 & 0x3FF) == 0x7F )
    goto LABEL_8;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &string,
    0LL);
  if ( (int)Bcp47FromLcid(a2, &string) < 0 )
  {
    v4 = string;
LABEL_8:
    *a1 = 0LL;
    *a1 = 0LL;
    goto LABEL_9;
  }
  v9 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &v9,
    0LL);
  MuiForm = Bcp47GetMuiForm(string, &v9);
  if ( MuiForm < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackutils.cpp",
      (const char *)(unsigned int)MuiForm);
    __debugbreak();
  }
  *a1 = v9;
  v9 = 0LL;
  v4 = string;
LABEL_9:
  if ( v4 )
    WindowsDeleteString(v4);
  return a1;
}
