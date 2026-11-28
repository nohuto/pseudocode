/*
 * XREFs of sub_1800EF03C @ 0x1800EF03C
 * Callers:
 *     sub_1800EBB00 @ 0x1800EBB00 (sub_1800EBB00.c)
 *     sub_1800EEA40 @ 0x1800EEA40 (sub_1800EEA40.c)
 *     sub_1800EEF4C @ 0x1800EEF4C (sub_1800EEF4C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800EF174 @ 0x1800EF174 (sub_1800EF174.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EF03C(__int64 a1, unsigned __int16 *a2)
{
  __int64 *v2; // r15
  __int64 *v5; // rsi
  HRESULT v6; // edi
  const ITEMIDLIST *v7; // rcx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  unsigned int v10; // eax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v2 = (__int64 *)(a1 + 64);
  sub_180071A98((__int64 *)(a1 + 64));
  v5 = (__int64 *)(a1 + 72);
  sub_1800444F8((__int64 *)(a1 + 72));
  v6 = -2147024882;
  sub_1800B6BDC((volatile __int64 *)(a1 + 80), a2);
  v7 = *(const ITEMIDLIST **)(a1 + 80);
  if ( !v7 )
    goto LABEL_8;
  v6 = SHCreateItemFromIDList(v7, &stru_1805F46A0, &ppv);
  if ( v6 < 0 )
    goto LABEL_8;
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         &unk_1805F4668,
         &stru_1805F47A8,
         a1 + 72);
  if ( v6 >= 0 )
  {
    v8 = *v5;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)*v5 + 32LL);
    v10 = sub_1800EF174(a1, ppv);
    v6 = v9(v8, 0LL, v10, v2);
    if ( v6 )
      v6 = -2147467259;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    sub_180071A98(v2);
    sub_1800444F8((__int64 *)(a1 + 72));
    sub_1800B6BDC((volatile __int64 *)(a1 + 80), 0LL);
  }
  return (unsigned int)v6;
}
