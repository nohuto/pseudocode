/*
 * XREFs of sub_180389B5C @ 0x180389B5C
 * Callers:
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800F8820 @ 0x1800F8820 (sub_1800F8820.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802CC58C @ 0x1802CC58C (sub_1802CC58C.c)
 *     sub_1802CC5E4 @ 0x1802CC5E4 (sub_1802CC5E4.c)
 *     sub_18038A3BC @ 0x18038A3BC (sub_18038A3BC.c)
 */

__int64 __fastcall sub_180389B5C(__int64 a1, __int64 a2, HWND a3)
{
  int v4; // ebx
  bool v5; // si
  void *v6; // rdi
  signed int LastError; // eax
  void *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-49h] BYREF
  LPVOID Src; // [rsp+28h] [rbp-41h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF

  v4 = sub_18038A3BC(a1, a2, &Src);
  if ( v4 >= 0 )
  {
    v5 = (unsigned int)sub_1800F8820() == 0;
    v4 = sub_1802CC5E4((ITEMIDLIST *)Src, 1, (unsigned int)v5 - 1, &pv);
    if ( v4 >= 0 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      v6 = pv;
      pExecInfo.lpIDList = pv;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( ShellExecuteExW(&pExecInfo) )
      {
        v4 = 0;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( !v5 )
      {
        sub_1802CC58C((__int64)v6);
        v8 = v6;
        goto LABEL_11;
      }
      CoTaskMemFree(v6);
      if ( (int)sub_1802CC5E4((ITEMIDLIST *)Src, 1, 0xFFFFFFFF, &pv) >= 0 )
      {
        sub_1802CC58C((__int64)pv);
        v8 = pv;
LABEL_11:
        CoTaskMemFree(v8);
      }
    }
    CoTaskMemFree(Src);
  }
  return (unsigned int)v4;
}
