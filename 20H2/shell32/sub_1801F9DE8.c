/*
 * XREFs of sub_1801F9DE8 @ 0x1801F9DE8
 * Callers:
 *     sub_1801E8320 @ 0x1801E8320 (sub_1801E8320.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F9DE8(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 800) & 0x101) != 0 )
  {
    v5 = 1;
    *a2 = *(_QWORD *)(a1 + 688);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 1216);
    v5 = 0;
    if ( v4 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 224LL))(v4, v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD *))(**(_QWORD **)(a1 + 1216) + 216LL))(
        *(_QWORD *)(a1 + 1216),
        v7,
        a2);
      sub_1800DE7B0(v7);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v5;
}
