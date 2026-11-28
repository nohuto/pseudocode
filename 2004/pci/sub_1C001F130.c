/*
 * XREFs of sub_1C001F130 @ 0x1C001F130
 * Callers:
 *     sub_1C00655D0 @ 0x1C00655D0 (sub_1C00655D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001F130(_DWORD *a1)
{
  if ( (a1[48] & 2) != 0 )
    return (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 296LL)
         - (unsigned int)(unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL)
         + 1;
  else
    return 0LL;
}
