/*
 * XREFs of sub_18054E4AC @ 0x18054E4AC
 * Callers:
 *     sub_18054F9C8 @ 0x18054F9C8 (sub_18054F9C8.c)
 *     sub_180550140 @ 0x180550140 (sub_180550140.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

__int64 __fastcall sub_18054E4AC(__int64 a1, void *a2, unsigned int *a3)
{
  unsigned int v3; // eax
  int v6; // eax
  int v7; // esi
  void *v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  v3 = *a3;
  v9 = a2;
  if ( (v3 & 1) != 0 )
    a3[1] = 2;
  if ( (v3 & 2) != 0 )
    a3[2] = 5;
  if ( (v3 & 4) != 0 )
  {
    a3[3] = -1;
    *a3 = v3 & 0xFFFFFFFB;
  }
  v6 = 0x20000000;
  v10 = 0x20000000;
  if ( a2 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, void **, int *))(**(_QWORD **)(a1 + 216) + 72LL))(
           *(_QWORD *)(a1 + 216),
           1LL,
           &v9,
           &v10);
    v6 = v10;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0
    && (v6 & 0x20000000) != 0
    && ((*(_BYTE *)(a1 + 424) & 0x10) == 0 || (unsigned int)SHIsExpandableFolder(*(_QWORD *)(a1 + 216), v9)) )
  {
    a3[2] |= 8u;
  }
  sub_18054B344(a1, v9, 6u, 0LL, (__int64)a3);
  return (unsigned int)v7;
}
