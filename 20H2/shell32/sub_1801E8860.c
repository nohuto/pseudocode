/*
 * XREFs of sub_1801E8860 @ 0x1801E8860
 * Callers:
 *     sub_1801EB540 @ 0x1801EB540 (sub_1801EB540.c)
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 * Callees:
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E8860(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 1184);
  v8 = 0LL;
  if ( v3 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 152LL))(v3, &v8);
  else
    v5 = -2147467259;
  if ( v5 < 0 )
  {
    *a2 = -1;
  }
  else
  {
    if ( (_QWORD)v8 )
      v6 = DWORD2(v8);
    else
      v6 = sub_180087D54(*(_QWORD *)(a1 + 1184), 0LL);
    *a2 = v6;
    sub_1800DE7B0((__int64 *)&v8);
  }
  return (unsigned int)v5;
}
