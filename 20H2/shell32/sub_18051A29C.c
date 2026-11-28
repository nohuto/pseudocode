/*
 * XREFs of sub_18051A29C @ 0x18051A29C
 * Callers:
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 */

HRESULT __fastcall sub_18051A29C(void *a1, IUnknown *a2, IUnknown *a3)
{
  HRESULT result; // eax
  __int64 v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  pv = a1;
  result = IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
  if ( result >= 0 )
  {
    if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
    {
      if ( (int)sub_18051FABC(v5, 0LL, ppidl, &pv) >= 0 )
      {
        (*(void (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 524289LL);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
