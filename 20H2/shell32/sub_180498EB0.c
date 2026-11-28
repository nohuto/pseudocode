/*
 * XREFs of sub_180498EB0 @ 0x180498EB0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180498978 @ 0x180498978 (sub_180498978.c)
 *     sub_18049A7F0 @ 0x18049A7F0 (sub_18049A7F0.c)
 */

__int64 __fastcall sub_180498EB0(__int64 a1, __int64 a2, IUnknown *a3, int a4)
{
  __int64 v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 >= 0 && ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a3->lpVtbl[1].Release)(a3, 2147844096LL, &pv) >= 0 )
  {
    if ( (SHELL32_850(*(WCHAR **)(a1 + 40), (LPCWCH)pv) & 4) != 0 )
    {
      sub_18049A7F0(v6, pv);
      if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
      {
        sub_180498978();
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
