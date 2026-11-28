/*
 * XREFs of sub_180215C1C @ 0x180215C1C
 * Callers:
 *     sub_18020FFAC @ 0x18020FFAC (sub_18020FFAC.c)
 *     sub_1802124D8 @ 0x1802124D8 (sub_1802124D8.c)
 *     sub_180215620 @ 0x180215620 (sub_180215620.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180215C1C(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 96);
  if ( !(_DWORD)result )
  {
    result = (unsigned __int16)GetKeyboardLayout(0);
    *(_DWORD *)(a1 + 96) = (unsigned __int16)result;
  }
  return result;
}
