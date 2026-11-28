/*
 * XREFs of sub_18036A358 @ 0x18036A358
 * Callers:
 *     sub_180368970 @ 0x180368970 (sub_180368970.c)
 *     sub_18047BBA8 @ 0x18047BBA8 (sub_18047BBA8.c)
 *     sub_180481980 @ 0x180481980 (sub_180481980.c)
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036A358(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+24h] [rbp-24h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v1 = 0;
  if ( a1 )
  {
    v3 = 16;
    v4 = 0LL;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 56LL))(a1, &v3) >= 0 )
      return HIDWORD(v4);
  }
  return v1;
}
