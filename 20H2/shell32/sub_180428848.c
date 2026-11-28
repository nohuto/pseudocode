/*
 * XREFs of sub_180428848 @ 0x180428848
 * Callers:
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18050FB5C @ 0x18050FB5C (sub_18050FB5C.c)
 */

int __fastcall sub_180428848(void *a1)
{
  int result; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-49h] BYREF
  void *v4; // [rsp+30h] [rbp-39h] BYREF
  char v5; // [rsp+38h] [rbp-31h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-29h] BYREF

  v4 = a1;
  v3[0] = sub_180428810;
  v5 = 0;
  v3[1] = &v4;
  result = sub_18050FB5C(sub_18050F8E0, v3);
  if ( !v5 )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpIDList = a1;
    pExecInfo.fMask = 1028;
    pExecInfo.nShow = 1;
    return ShellExecuteExW(&pExecInfo);
  }
  return result;
}
