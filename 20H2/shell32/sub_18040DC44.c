/*
 * XREFs of sub_18040DC44 @ 0x18040DC44
 * Callers:
 *     sub_18040DAB8 @ 0x18040DAB8 (sub_18040DAB8.c)
 *     sub_1804108F0 @ 0x1804108F0 (sub_1804108F0.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040DC44(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFrameManager, &stru_1805FF4C0, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetItemFromObject(punk, &stru_1805F4700, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
