/*
 * XREFs of sub_1804F2180 @ 0x1804F2180
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F098C @ 0x1804F098C (sub_1804F098C.c)
 *     sub_1804FED90 @ 0x1804FED90 (sub_1804FED90.c)
 */

__int64 __fastcall sub_1804F2180(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180620B30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = SHCreateItemFromIDList(*a1, &stru_1805F46A0, &ppv);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    LOBYTE(v5) = *((_DWORD *)a1 + 2) == 0;
    sub_1804FED90(ppv, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  sub_1804F098C((LPVOID *)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180622430, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
