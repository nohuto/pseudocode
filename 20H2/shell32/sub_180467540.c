/*
 * XREFs of sub_180467540 @ 0x180467540
 * Callers:
 *     sub_1804685B0 @ 0x1804685B0 (sub_1804685B0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803F0248 @ 0x1803F0248 (sub_1803F0248.c)
 *     sub_18046A5B4 @ 0x18046A5B4 (sub_18046A5B4.c)
 *     sub_18046AB68 @ 0x18046AB68 (sub_18046AB68.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180467540(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 *v6; // rcx
  __int64 *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x42u, (__int64)&unk_180645C90, a1[1]);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, qword_1806DA348) )
    {
      v9 = 0LL;
      v6 = (__int64 *)(*((_QWORD *)a1 + 12) + 8LL);
      v10 = 0LL;
      if ( *v6 )
      {
        if ( (int)sub_1800D5178(v6, &stru_1805F46A0, (LPVOID *)&v10, 1) >= 0 )
        {
          v7 = (__int64 *)(*((_QWORD *)a1 + 13) + 8LL);
          v9 = 0LL;
          if ( *v7 )
          {
            if ( (int)sub_1800D5178(v7, &stru_1805F46A0, (LPVOID *)&v9, 1) >= 0 )
            {
              sub_18046A5B4(v4, *a1, a1[1], (_DWORD)a1 + 8, v10, v9);
              sub_18046AB68(v4, *a1, a1[1], 1, a1[22]);
              sub_18046AB68(v4, *a1, a1[1], 2, a1[23]);
            }
          }
        }
      }
      sub_180005630(&v9);
      sub_180005630(&v10);
    }
  }
  sub_1803F0248((__int64)(a1 + 2));
  return sub_1803F0248((__int64)(a1 + 12));
}
