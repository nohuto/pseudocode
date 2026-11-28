/*
 * XREFs of sub_18030FA00 @ 0x18030FA00
 * Callers:
 *     sub_1803125B0 @ 0x1803125B0 (sub_1803125B0.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18030FA00(__int64 a1, char a2)
{
  unsigned int v2; // ebx
  unsigned __int64 i; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v9; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-17h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 152); ++i )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * i);
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 208LL))(v6, &v9) >= 0 )
    {
      if ( v9
        || a2
        && (v7 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * i),
            (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 272LL))(v7, v10) >= 0)
        && v10[0] )
      {
        ++v2;
      }
    }
  }
  return v2;
}
