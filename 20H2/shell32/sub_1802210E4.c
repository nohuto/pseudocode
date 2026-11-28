/*
 * XREFs of sub_1802210E4 @ 0x1802210E4
 * Callers:
 *     sub_18021ED50 @ 0x18021ED50 (sub_18021ED50.c)
 *     sub_180427420 @ 0x180427420 (sub_180427420.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802210E4(__int64 a1, int a2, unsigned __int16 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a2 != 8 || *(_DWORD *)(a1 + 140) )
    return ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), a3, a4, 48);
  result = ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), a3, a4, 308);
  if ( (_DWORD)result == 6 )
    *(_DWORD *)(a1 + 136) = 1;
  return result;
}
