/*
 * XREFs of sub_180552ED0 @ 0x180552ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC554 @ 0x1800AC554 (sub_1800AC554.c)
 *     sub_180551EF8 @ 0x180551EF8 (sub_180551EF8.c)
 */

int __fastcall sub_180552ED0(__int64 a1, int a2, int a3)
{
  LPARAM v4; // rbx
  int result; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax

  v4 = 0LL;
  result = sub_1800AC554(a1, a2, 0xBu);
  if ( result == 1 )
  {
    v8 = sub_180551EF8(a1, a2);
    if ( v8 )
      v9 = *(_DWORD *)(v8 + 8);
    else
      LOBYTE(v9) = 0;
    v10 = (v9 & 8) != 0 ? 16 : -1;
    if ( !a3 )
    {
      v4 = *(_QWORD *)(a1 + 320);
      LOWORD(v10) = 128;
    }
    return PostMessageW(
             *(HWND *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL) + 32LL),
             0x11Fu,
             (unsigned __int16)a2 | ((unsigned __int64)(unsigned __int16)v10 << 16),
             v4);
  }
  return result;
}
