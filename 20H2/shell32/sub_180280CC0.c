/*
 * XREFs of sub_180280CC0 @ 0x180280CC0
 * Callers:
 *     sub_18027EBA8 @ 0x18027EBA8 (sub_18027EBA8.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800C08BC @ 0x1800C08BC (sub_1800C08BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180280CC0(__int64 a1, BOOL a2)
{
  BOOL v2; // edi
  HWND v4; // rcx
  void *v5; // rbp
  unsigned int v6; // r14d
  _DWORD *v7; // rcx
  _DWORD *v9; // rsi
  int v10; // r15d
  ULONG_PTR v12; // [rsp+40h] [rbp-38h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v4 = *(HWND *)(a1 + 24);
    if ( v4 )
    {
      v12 = 0LL;
      v2 = SendMessageTimeoutW(v4, 0, 0LL, 0LL, 2u, 0x3E8u, &v12) != 0;
    }
  }
  v5 = sub_180020340;
  v6 = 1;
  if ( !v2 )
    v5 = sub_1800A3FC0;
  while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1) )
  {
    v7 = *(_DWORD **)(a1 + 56);
    if ( !(v7 ? *v7 : 0) )
      break;
    v9 = (_DWORD *)sub_1800A6310((__int64)v7, 0);
    if ( v9 )
    {
      v6 = 0;
      if ( !(**(unsigned int (__fastcall ***)(__int64))a1)(a1)
        && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1)
         || !*(_DWORD *)(a1 + 64)
         || (*v9 & 0x2381F) == 0) )
      {
        v10 = *(_DWORD *)(a1 + 32);
        (*(void (__fastcall **)(__int64, _DWORD *, BOOL, void *))(*(_QWORD *)a1 + 32LL))(a1, v9, v2, v5);
        if ( *(_DWORD *)(a1 + 32) )
        {
          if ( !v10 )
            ++*(_DWORD *)(a1 + 64);
        }
      }
      --*(_DWORD *)(a1 + 64);
      sub_1800C08BC(v9);
    }
  }
  *(_DWORD *)(a1 + 32) = 0;
  return v6;
}
