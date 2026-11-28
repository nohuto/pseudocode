/*
 * XREFs of sub_18055EF40 @ 0x18055EF40
 * Callers:
 *     sub_18055ED60 @ 0x18055ED60 (sub_18055ED60.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055EAF4 @ 0x18055EAF4 (sub_18055EAF4.c)
 */

void __fastcall sub_18055EF40(DirectUI::Element *a1)
{
  const unsigned __int16 *v2; // rax
  const WCHAR *v3; // r15
  IUnknown *v4; // rcx
  DirectUI::Value *Value; // r14
  const WCHAR *String; // rdi
  DirectUI::Value *v7; // rsi
  const WCHAR *v8; // rbx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+6Fh] BYREF
  HWND v11; // [rsp+D0h] [rbp+77h] BYREF
  DirectUI::Value *v12; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = sub_18055EAF4(a1, &v12);
  v3 = v2;
  if ( v2 && *v2 )
  {
    v4 = (IUnknown *)*((_QWORD *)a1 + 27);
    v11 = 0LL;
    if ( IUnknown_QueryService(v4, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v11);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805B0510, 2, 0LL);
    String = DirectUI::Value::GetString(Value);
    v7 = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805B04E0, 2, 0LL);
    v8 = DirectUI::Value::GetString(v7);
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.hwnd = v11;
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = 5;
    pExecInfo.lpFile = v3;
    pExecInfo.lpVerb = String;
    pExecInfo.lpParameters = v8;
    pExecInfo.fMask = 67109388;
    ShellExecuteExW(&pExecInfo);
    DirectUI::Value::Release(Value);
    DirectUI::Value::Release(v7);
  }
  DirectUI::Value::Release(v12);
}
