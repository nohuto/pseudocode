/*
 * XREFs of sub_1800BD0B0 @ 0x1800BD0B0
 * Callers:
 *     sub_180025A60 @ 0x180025A60 (sub_180025A60.c)
 *     sub_1800BD090 @ 0x1800BD090 (sub_1800BD090.c)
 *     sub_1801EED30 @ 0x1801EED30 (sub_1801EED30.c)
 * Callees:
 *     sub_180201A10 @ 0x180201A10 (sub_180201A10.c)
 */

__int64 __fastcall sub_1800BD0B0(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  char v5; // di
  char v6; // si
  BOOL v8; // r14d
  char LastError; // al
  int v11; // edx
  int v12; // ecx

  v4 = *(_QWORD *)(a1 + 24);
  v5 = a4;
  v6 = a3;
  if ( v4 )
  {
    v8 = PostMessageW(*(HWND *)(a1 + 24), a2, a3, a4);
    if ( a2 == 1200 && (qword_1806DA480 & 1) != 0 )
    {
      LastError = GetLastError();
      sub_180201A10(v12, v11, v8, v4, 176, v6, v5, LastError);
    }
  }
  return 0LL;
}
