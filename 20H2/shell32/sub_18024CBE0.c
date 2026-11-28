/*
 * XREFs of sub_18024CBE0 @ 0x18024CBE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024E5AC @ 0x18024E5AC (sub_18024E5AC.c)
 *     sub_180510AD8 @ 0x180510AD8 (sub_180510AD8.c)
 */

__int64 __fastcall sub_18024CBE0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall *v5)(void *, LPVOID, _QWORD); // rbx
  unsigned int v6; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v4 = sub_18024E5AC(a1, &pv);
  if ( v4 >= 0 )
  {
    v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
    if ( v4 >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
      v6 = sub_180510AD8(*(_QWORD *)ppvOut, a2);
      v4 = v5(ppvOut, pv, v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
