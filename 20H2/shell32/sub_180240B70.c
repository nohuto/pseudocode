/*
 * XREFs of sub_180240B70 @ 0x180240B70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023EAE8 @ 0x18023EAE8 (sub_18023EAE8.c)
 *     sub_180240E30 @ 0x180240E30 (sub_180240E30.c)
 */

__int64 __fastcall sub_180240B70(__int64 a1, __int64 a2, void **a3)
{
  unsigned __int64 v4; // rdi
  signed int v6; // ebx
  __int64 v7; // r9
  LARGE_INTEGER v8; // rdx
  __int64 v9; // rax
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF

  v4 = (unsigned int)a2;
  v6 = sub_180240E30(a1, a2, &v11);
  if ( v6 >= 0 )
  {
    v8.QuadPart = (unsigned int)v4;
    if ( (unsigned int)v4 < 0xB )
    {
      v9 = -1LL;
      if ( v4 - 11 >= (unsigned int)v4 )
        v9 = v4 - 11;
      v8.QuadPart = v9;
      v6 = v4 >= 0xB ? 0x80070216 : 0;
    }
    if ( v6 >= 0 )
      v6 = sub_18023EAE8(v4, v8, a1 + 24, v7, v11, 0LL, a3);
    (*(void (__fastcall **)(__int64, LARGE_INTEGER))(*(_QWORD *)v11 + 16LL))(v11, v8);
  }
  return (unsigned int)v6;
}
