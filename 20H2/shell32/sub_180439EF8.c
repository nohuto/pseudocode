/*
 * XREFs of sub_180439EF8 @ 0x180439EF8
 * Callers:
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805168A8 @ 0x1805168A8 (sub_1805168A8.c)
 */

__int64 __fastcall sub_180439EF8(IUnknown *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-30h] BYREF

  v1 = -1;
  if ( IUnknown_QueryService(a1, &guidService, &riid, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &stru_1805F46A0, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1805F45B8,
             &unk_1805F6280,
             &v3) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v6) >= 0 )
          v1 = sub_1805168A8(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
