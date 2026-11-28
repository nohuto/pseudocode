/*
 * XREFs of sub_18045D850 @ 0x18045D850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_1800C8728 @ 0x1800C8728 (sub_1800C8728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180292498 @ 0x180292498 (sub_180292498.c)
 */

__int64 __fastcall sub_18045D850(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v5; // [rsp+50h] [rbp+7h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+Fh] BYREF
  void *v7; // [rsp+60h] [rbp+17h] BYREF
  __int64 v8; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  __int64 v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]

  v5 = 0LL;
  v2 = SHGetIDListFromObject(*(IUnknown **)(a1 + 80), &ppidl);
  if ( v2 >= 0 )
  {
    v2 = sub_1800C8728(0LL, ppidl, 0LL, &v5);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), (unsigned int)v2);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    v8 = v5;
    v9 = *(_QWORD *)(a1 + 80);
    v10 = v9;
    v11 = *(_QWORD *)(a1 + 96);
    v12 = a1 + 16;
    if ( v3 )
      sub_180069960(v3, (__int64)sub_18045C120, (__int64)&v8);
  }
  if ( (int)sub_180292498((__int64 *)(a1 + 88), 1, &v7) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, void *, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *))(**(_QWORD **)(a1 + 72)
                                                                                                + 32LL))(
      *(_QWORD *)(a1 + 72),
      v5,
      v7,
      0LL,
      0LL,
      0LL,
      0,
      &xmmword_1805F61F0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1800444F8(&v5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), 0LL);
  return 0LL;
}
