/*
 * XREFs of sub_18021A1CC @ 0x18021A1CC
 * Callers:
 *     sub_1801CF1F8 @ 0x1801CF1F8 (sub_1801CF1F8.c)
 *     sub_1801D0240 @ 0x1801D0240 (sub_1801D0240.c)
 *     sub_18021A264 @ 0x18021A264 (sub_18021A264.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021A0E4 @ 0x18021A0E4 (sub_18021A0E4.c)
 */

__int64 __fastcall sub_18021A1CC(LPCITEMIDLIST pidl, _QWORD *a2, LPITEMIDLIST *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FC490, (void **)&v7);
  if ( v5 >= 0 )
  {
    v5 = sub_18021A0E4(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
