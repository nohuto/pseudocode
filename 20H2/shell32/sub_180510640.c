/*
 * XREFs of sub_180510640 @ 0x180510640
 * Callers:
 *     sub_1801EEA60 @ 0x1801EEA60 (sub_1801EEA60.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800EB7BC @ 0x1800EB7BC (sub_1800EB7BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801C7FD8 @ 0x1801C7FD8 (sub_1801C7FD8.c)
 *     sub_18051005C @ 0x18051005C (sub_18051005C.c)
 *     sub_180510764 @ 0x180510764 (sub_180510764.c)
 *     sub_180510868 @ 0x180510868 (sub_180510868.c)
 */

__int64 __fastcall sub_180510640(SHELLEXECUTEINFOW *a1, int a2, HWND a3)
{
  signed int v5; // ebx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v12[68]; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v13; // [rsp+118h] [rbp+18h]
  int v14; // [rsp+120h] [rbp+20h]

  v5 = -2147467259;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)v5;
        goto LABEL_5;
      }
      return (unsigned int)sub_180510868(a1);
    }
    else
    {
      return (unsigned int)sub_180510764();
    }
  }
LABEL_5:
  v14 = 65;
  v13 = v12;
  v12[0] = 0;
  v5 = sub_1800EB7BC((__int64)v12, L"search:query=", 0xFFFFFFFF);
  if ( v5 >= 0 )
  {
    v5 = sub_18051005C((WCHAR *)a1, (__int64)v12);
    if ( v5 >= 0 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpFile = v13;
      pExecInfo.cbSize = 112;
      pExecInfo.hwnd = a3;
      pExecInfo.nShow = 1;
      v5 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
  }
  sub_1801C7FD8(v12);
  return (unsigned int)v5;
}
