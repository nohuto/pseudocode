/*
 * XREFs of sub_18051C208 @ 0x18051C208
 * Callers:
 *     sub_18031CC78 @ 0x18031CC78 (sub_18031CC78.c)
 *     sub_180540830 @ 0x180540830 (sub_180540830.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051C208(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v3 = IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_1805FC450, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
