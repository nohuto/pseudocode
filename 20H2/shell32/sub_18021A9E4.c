/*
 * XREFs of sub_18021A9E4 @ 0x18021A9E4
 * Callers:
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021A984 @ 0x18021A984 (sub_18021A984.c)
 */

__int64 __fastcall sub_18021A9E4(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut) >= 0 )
  {
    v1 = sub_18021A984((__int64)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
