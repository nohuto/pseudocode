/*
 * XREFs of sub_18007C268 @ 0x18007C268
 * Callers:
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     sub_1800F3748 @ 0x1800F3748 (sub_1800F3748.c)
 *     sub_1803C6EE4 @ 0x1803C6EE4 (sub_1803C6EE4.c)
 *     sub_1803C7614 @ 0x1803C7614 (sub_1803C7614.c)
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 *     sub_1803F600C @ 0x1803F600C (sub_1803F600C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007C268(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    v3 = (**a1)(a1, &unk_1805F6BD8, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
