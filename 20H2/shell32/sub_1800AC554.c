/*
 * XREFs of sub_1800AC554 @ 0x1800AC554
 * Callers:
 *     sub_1800AC3C0 @ 0x1800AC3C0 (sub_1800AC3C0.c)
 *     sub_1800C69A0 @ 0x1800C69A0 (sub_1800C69A0.c)
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 *     sub_1805523E4 @ 0x1805523E4 (sub_1805523E4.c)
 *     sub_1805525B0 @ 0x1805525B0 (sub_1805525B0.c)
 *     sub_180552780 @ 0x180552780 (sub_180552780.c)
 *     sub_180552910 @ 0x180552910 (sub_180552910.c)
 *     sub_1805529E0 @ 0x1805529E0 (sub_1805529E0.c)
 *     sub_180552ED0 @ 0x180552ED0 (sub_180552ED0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AC554(__int64 a1, int a2, unsigned int a3)
{
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h]
  __int64 v9; // [rsp+40h] [rbp-58h]
  int v10; // [rsp+48h] [rbp-50h]
  int v11; // [rsp+4Ch] [rbp-4Ch]
  int v12; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h]
  __int64 v14; // [rsp+78h] [rbp-20h]

  v5 = *(_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(v5 + 288) )
    return 1LL;
  v8 = *(_QWORD *)(a1 + 320);
  v9 = *(_QWORD *)(a1 + 296);
  v11 = *(_DWORD *)(a1 + 328);
  v7 = 2;
  v12 = *(_DWORD *)(v5 + 244);
  v10 = a2;
  if ( v5 )
    v13 = v5 + 112;
  else
    v13 = 0LL;
  v14 = *(_QWORD *)(v5 + 328);
  return (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD))(**(_QWORD **)(v5 + 288) + 24LL))(
           *(_QWORD *)(v5 + 288),
           &v7,
           a3);
}
