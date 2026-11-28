/*
 * XREFs of sub_1803A0D44 @ 0x1803A0D44
 * Callers:
 *     sub_1803A0EC0 @ 0x1803A0EC0 (sub_1803A0EC0.c)
 *     sub_1803A2480 @ 0x1803A2480 (sub_1803A2480.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A0D44(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v2; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v2 = (**a2)(a2, &unk_180639190, &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
