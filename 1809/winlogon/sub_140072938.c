/*
 * XREFs of sub_140072938 @ 0x140072938
 * Callers:
 *     sub_140055DB4 @ 0x140055DB4 (sub_140055DB4.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140072938(__int64 a1, int a2, int a3, _DWORD *a4)
{
  __int64 result; // rax

  result = (unsigned int)*a4;
  if ( (_DWORD)result == 3 )
  {
    *a4 = 0;
    result = 0LL;
  }
  else if ( (_DWORD)result )
  {
    return result;
  }
  if ( a2 >= -1073741714 && (a2 <= -1073741713 || a2 == -1073741477 || a2 == -1073741421 || a2 == -1073741260) )
  {
    *a4 = 2;
    result = 2LL;
  }
  if ( !(_DWORD)result )
  {
    if ( a3 >= -1073740924 && (a3 <= -1073740922 || a3 > -1073740919 && (a3 <= -1073740917 || a3 == -1073740915)) )
      *a4 = 2;
    else
      *a4 = 1;
  }
  return result;
}
