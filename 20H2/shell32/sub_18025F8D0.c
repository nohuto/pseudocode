/*
 * XREFs of sub_18025F8D0 @ 0x18025F8D0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026051C @ 0x18026051C (sub_18026051C.c)
 *     sub_180263138 @ 0x180263138 (sub_180263138.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18025F8D0(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h]
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  v3 = sub_180263138(a1, a2, &punk);
  if ( v3 >= 0 )
  {
    if ( !punk )
      v3 = -2147467259;
    if ( v3 >= 0 )
    {
      ppidl = 0LL;
      v3 = SHGetIDListFromObject(punk, &ppidl);
      if ( v3 >= 0 )
      {
        pv = 0LL;
        v3 = sub_18026051C(ppidl);
        if ( v3 >= 0 )
        {
          ppvOut = 0LL;
          v3 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 1LL);
          sub_1800E2310((__int64 *)&ppvOut);
        }
        CoTaskMemFree(pv);
      }
      v4 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v4);
    }
  }
  sub_1800E2310((__int64 *)&punk);
  return (unsigned int)v3;
}
