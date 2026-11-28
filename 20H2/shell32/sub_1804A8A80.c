/*
 * XREFs of sub_1804A8A80 @ 0x1804A8A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180458894 @ 0x180458894 (sub_180458894.c)
 */

__int64 __fastcall sub_1804A8A80(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = 2;
  if ( (unsigned int)sub_180458894(*(_QWORD *)(a1 + 80)) == 2 )
    *a4 = 0;
  return 0LL;
}
