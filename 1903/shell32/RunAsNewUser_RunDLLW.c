/*
 * XREFs of RunAsNewUser_RunDLLW @ 0x18019BFC0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?GetParameter@@YAJPEBGPEAURUNASNEWUSERPARAM@@@Z @ 0x18019B1F8 (-GetParameter@@YAJPEBGPEAURUNASNEWUSERPARAM@@@Z.c)
 */

int __fastcall RunAsNewUser_RunDLLW(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int result; // eax
  const WCHAR *v6; // rax
  const WCHAR *v7; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[112]; // [rsp+90h] [rbp-70h] BYREF
  char v10; // [rsp+100h] [rbp+0h] BYREF
  __int16 v11; // [rsp+308h] [rbp+208h] BYREF
  __int16 v12; // [rsp+B08h] [rbp+A08h] BYREF

  result = GetParameter(a3, (struct RUNASNEWUSERPARAM *)v9);
  if ( result >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.nShow = a4;
    pExecInfo.lpFile = (LPCWSTR)&v10;
    v6 = (const WCHAR *)&v11;
    if ( !v11 )
      v6 = 0LL;
    pExecInfo.lpParameters = v6;
    v7 = (const WCHAR *)&v12;
    if ( !v12 )
      v7 = 0LL;
    pExecInfo.lpDirectory = v7;
    return ShellExecuteExW(&pExecInfo);
  }
  return result;
}
