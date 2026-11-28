/*
 * XREFs of sub_1803423FC @ 0x1803423FC
 * Callers:
 *     sub_18034248C @ 0x18034248C (sub_18034248C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803423FC(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( (v6 & 0x40) != 0 )
    {
      v5 = 16;
    }
    else if ( (v6 & 0x80u) == 0 )
    {
      v5 = (v6 & 0x100) != 0 ? 128 : 256;
    }
    *a2 |= v5;
  }
  return result;
}
