/*
 * XREFs of sub_180551F74 @ 0x180551F74
 * Callers:
 *     sub_1800C2810 @ 0x1800C2810 (sub_1800C2810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180551F74(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD v7[10]; // [rsp+30h] [rbp-B8h] BYREF
  WPARAM v8[10]; // [rsp+80h] [rbp-68h] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v7, 0, sizeof(v7));
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
    v7[5] = v4 + 112;
  HIDWORD(v7[3]) = *(_DWORD *)(v4 + 240);
  v5 = *(_QWORD *)(v4 + 288);
  if ( !v5
    || (*(unsigned int (__fastcall **)(__int64, _QWORD *, __int64, _QWORD, WPARAM *))(*(_QWORD *)v5 + 24LL))(
         v5,
         v7,
         21LL,
         *(unsigned int *)(a2 + 24),
         v8) == 1 )
  {
    return 0LL;
  }
  *(_DWORD *)(a2 + 32) = SendMessageW(*(HWND *)(a1 + 16), 0x419u, LODWORD(v8[3]), 0LL);
  return 1LL;
}
