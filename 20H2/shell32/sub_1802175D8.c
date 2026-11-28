/*
 * XREFs of sub_1802175D8 @ 0x1802175D8
 * Callers:
 *     sub_180216B34 @ 0x180216B34 (sub_180216B34.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802175D8(IUnknown *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-1078h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-1070h] BYREF
  _BYTE v7[4176]; // [rsp+40h] [rbp-1068h] BYREF

  v3 = 0;
  if ( IUnknown_QueryService(a1, &stru_1805FEE90, &stru_1805F58E8, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, void *, void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &unk_1805FED98,
           &unk_1805FEDA8,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v5 + 96LL))(v5, v7, 2084LL) >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
