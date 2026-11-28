/*
 * XREFs of FindLocaleHashNode @ 0x180042860
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x180012E58 (SetupSystemLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180015260 (MakeLocHashNode.c)
 *     GetLocHashNode @ 0x1800427D8 (GetLocHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindLocaleHashNode(unsigned int a1)
{
  __int64 result; // rax

  for ( result = *((_QWORD *)P
                 + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
        result && *(_DWORD *)result != a1;
        result = *(_QWORD *)(result + 80) )
  {
    ;
  }
  return result;
}
