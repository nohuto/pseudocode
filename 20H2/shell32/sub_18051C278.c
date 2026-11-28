/*
 * XREFs of sub_18051C278 @ 0x18051C278
 * Callers:
 *     sub_1805427E0 @ 0x1805427E0 (sub_1805427E0.c)
 *     sub_180543310 @ 0x180543310 (sub_180543310.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051C138 @ 0x18051C138 (sub_18051C138.c)
 */

__int64 __fastcall sub_18051C278(IUnknown *a1, __int64 a2, IUnknown *a3, int a4)
{
  HRESULT v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( (int)sub_18051C138(a1, a2, pv) < 0 )
    return 1;
  v6 = IUnknown_QueryService(a3, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv[0], a4 | 1u);
    if ( v6 >= 0 )
      v6 = 0;
    (*(void (**)(void))(*(_QWORD *)ppvOut + 16LL))();
  }
  CoTaskMemFree(pv[0]);
  if ( v6 < 0 )
    return 1;
  return (unsigned int)v6;
}
