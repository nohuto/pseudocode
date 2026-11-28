/*
 * XREFs of sub_1804FFA64 @ 0x1804FFA64
 * Callers:
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FCEC0 @ 0x1804FCEC0 (sub_1804FCEC0.c)
 */

void __fastcall sub_1804FFA64(__int64 a1, IUnknown *a2)
{
  __int64 *v2; // rcx
  IUnknown *v4; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF

  v4 = 0LL;
  v2 = (__int64 *)(a1 + 32);
  if ( *v2 && (sub_1800D5178(v2, &iid, (LPVOID *)&v4, 1), v4) )
  {
    sub_1804FCEC0(v4, (__int64)a2);
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
  }
  else if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.lpVerb = L"explore";
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
}
