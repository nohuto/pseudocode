/*
 * XREFs of sub_180321650 @ 0x180321650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5C80 @ 0x1800C5C80 (sub_1800C5C80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180323118 @ 0x180323118 (sub_180323118.c)
 *     sub_1803238C8 @ 0x1803238C8 (sub_1803238C8.c)
 */

__int64 __fastcall sub_180321650(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = a2;
  if ( (unsigned int)sub_1803238C8(a1, &v9) )
  {
    return (unsigned int)sub_1800C5C80((__int64)&off_1805D57D0, 3u, v9, v5);
  }
  else
  {
    v6 = sub_180323118(v4 - 8, 0LL, &stru_1805F4748, &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 152LL))(v8, v9, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
