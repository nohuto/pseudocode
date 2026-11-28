/*
 * XREFs of sub_1801FA654 @ 0x1801FA654
 * Callers:
 *     sub_1801EB540 @ 0x1801EB540 (sub_1801EB540.c)
 *     sub_1801F9EA4 @ 0x1801F9EA4 (sub_1801F9EA4.c)
 *     sub_1801FFE28 @ 0x1801FFE28 (sub_1801FFE28.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FA654(__int64 a1, int *a2)
{
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+2Ch] [rbp-1Ch]

  if ( (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 1) == 0 && (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 4) == 0
    || (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 1216) + 160LL))(*(_QWORD *)(a1 + 1216), &v7) < 0 )
  {
    return 0LL;
  }
  if ( (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x800) != 0 )
  {
    *a2 = (v9 + v7) / 2;
    v4 = v8;
  }
  else
  {
    v5 = v8 + v10;
    *a2 = v7;
    v4 = v5 / 2;
  }
  a2[1] = v4;
  return 1LL;
}
