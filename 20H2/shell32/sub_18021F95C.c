/*
 * XREFs of sub_18021F95C @ 0x18021F95C
 * Callers:
 *     sub_18021ED50 @ 0x18021ED50 (sub_18021ED50.c)
 *     sub_180427420 @ 0x180427420 (sub_180427420.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18021F95C(__int64 a1)
{
  int v2; // ecx

  v2 = ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), 28703LL, 0LL, 68);
  if ( v2 == 7 )
  {
    *(_DWORD *)(a1 + 120) = 1;
    *(_DWORD *)(a1 + 116) = 1;
  }
  return v2 == 6;
}
