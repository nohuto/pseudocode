/*
 * XREFs of sub_180264330 @ 0x180264330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180264330(IUnknown *punk)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_18064EFD0, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, ppidl, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
