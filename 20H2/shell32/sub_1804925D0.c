/*
 * XREFs of sub_1804925D0 @ 0x1804925D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180490930 @ 0x180490930 (sub_180490930.c)
 */

__int64 __fastcall sub_1804925D0(__int64 a1, const WCHAR *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  unsigned int *v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF

  v4 = -2147023728;
  v5 = 0;
  do
  {
    v6 = *(unsigned int **)(a1 + 88);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    lpString1 = 0LL;
    sub_180490930(a1, v5, (PWSTR *)&lpString1);
    if ( CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2 )
    {
      v8 = sub_1800A6310(*(_QWORD *)(a1 + 88), v5);
      v4 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    CoTaskMemFree((LPVOID)lpString1);
    ++v5;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
