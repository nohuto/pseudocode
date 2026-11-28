/*
 * XREFs of sub_180369908 @ 0x180369908
 * Callers:
 *     sub_1803688D0 @ 0x1803688D0 (sub_1803688D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180366C28 @ 0x180366C28 (sub_180366C28.c)
 *     sub_1803694C8 @ 0x1803694C8 (sub_1803694C8.c)
 */

__int64 __fastcall sub_180369908(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = sub_1803694C8(a1);
  while ( !v4 )
  {
    if ( *a2 )
      break;
    v4 = sub_180366C28(*(_QWORD *)(a1 + 32), &v6);
    if ( v4 )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, v6) )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 72LL))(
             a1,
             v6,
             *(unsigned int *)(a1 + 24),
             a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
