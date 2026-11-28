/*
 * XREFs of sub_1802808E8 @ 0x1802808E8
 * Callers:
 *     sub_18027EE40 @ 0x18027EE40 (sub_18027EE40.c)
 *     sub_18027F0E0 @ 0x18027F0E0 (sub_18027F0E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1802808E8(__int64 a1)
{
  LPARAM v2; // rax
  LPARAM v3; // rdi
  __int64 v4; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 52) )
  {
    *(_DWORD *)(a1 + 52) = 1;
    GetWindowThreadProcessId(*(HWND *)(a1 + 24), &dwProcessId);
    v2 = SHCORE_182(0LL, 32LL, dwProcessId);
    v3 = v2;
    if ( v2 )
    {
      if ( SendMessageW(*(HWND *)(a1 + 24), 0x411u, *(unsigned int *)(a1 + 8), v2) )
      {
        v4 = SHCORE_183(v3, dwProcessId, 0LL);
        if ( v4 )
        {
          *(_QWORD *)(a1 + 24) = *(_QWORD *)(v4 + 8);
          *(_DWORD *)(a1 + 48) = *(_DWORD *)(v4 + 16);
          SHCORE_186(v4);
        }
      }
      SHCORE_187(v3, dwProcessId);
    }
  }
}
