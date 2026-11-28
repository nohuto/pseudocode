/*
 * XREFs of sub_180284B90 @ 0x180284B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028679C @ 0x18028679C (sub_18028679C.c)
 */

__int64 __fastcall sub_180284B90(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  result = sub_18028679C(a1 - 16);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      LODWORD(v4[0]) = 104;
      memset((char *)v4 + 4, 0, 0x64uLL);
      v4[2] = *(_QWORD *)(a1 + 40);
      HIDWORD(v4[0]) = 0x4000000;
      LODWORD(v4[5]) = 1;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v3 + 32LL))(v3, v4);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
