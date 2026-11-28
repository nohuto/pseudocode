/*
 * XREFs of sub_180318410 @ 0x180318410
 * Callers:
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800B3920 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180309CB4 @ 0x180309CB4 (sub_180309CB4.c)
 */

char __fastcall sub_180318410(__int64 a1)
{
  int v1; // edi
  _DWORD *v2; // rsi
  int v3; // r14d
  int v4; // eax
  unsigned __int64 i; // rbp
  __int64 v7; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (_DWORD *)(a1 + 256);
  v3 = *(_DWORD *)(a1 + 256);
  v4 = 0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 152); ++i )
  {
    if ( v4 < 0 )
      break;
    v7 = *(_QWORD *)(a1 + 144);
    v9[0] = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v7 + 8 * i) + 208LL))(*(_QWORD *)(v7 + 8 * i), v9);
    if ( v4 >= 0 && v9[0] )
      ++v1;
  }
  if ( v3 != v1 )
  {
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(a1 + 240);
    *(_DWORD *)(a1 + 260) = *(_BYTE *)(a1 + 247) != 0;
    v4 = IsProcessAnExplorer();
    v2[7] = v4 == 0;
    if ( v3 )
      LOBYTE(v4) = sub_180309CB4(v2);
    *v2 = v1;
  }
  return v4;
}
