/*
 * XREFs of sub_1803585E8 @ 0x1803585E8
 * Callers:
 *     sub_1800BCFC0 @ 0x1800BCFC0 (sub_1800BCFC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803585E8(IPropertyBag *propBag)
{
  int Str; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v5; // [rsp+B0h] [rbp-50h] BYREF
  GUID value; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR v7[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( PSPropertyBag_ReadGUID(propBag, L"Clsid", &value) < 0 )
    goto LABEL_5;
  v5 = 0LL;
  sub_18001D3AC((__int64 *)&v5);
  Str = sub_180059254(&value, 0LL, 0x401u, 1, 2, (IID *)&stru_1805F4A18, &v5);
  if ( Str >= 0 )
  {
    *(_OWORD *)&pExecInfo.cbSize = 0LL;
    memset(&pExecInfo.lpFile, 0, 32);
    pExecInfo.cbSize = 56;
    pExecInfo.lpVerb = (LPCWSTR)"open";
    LODWORD(pExecInfo.lpDirectory) = 1;
    (*(void (__fastcall **)(LPVOID, SHELLEXECUTEINFOW *))(*(_QWORD *)v5 + 32LL))(v5, &pExecInfo);
  }
  sub_18001D3AC((__int64 *)&v5);
  if ( Str < 0 )
  {
LABEL_5:
    Str = PSPropertyBag_ReadStr(propBag, L"ShellExecute", v7, 260);
    if ( Str >= 0 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 1024;
      pExecInfo.nShow = 1;
      pExecInfo.lpFile = v7;
      ShellExecuteExW(&pExecInfo);
    }
  }
  return (unsigned int)Str;
}
