/*
 * XREFs of FindLocaleHashNode @ 0x18001B104
 * Callers:
 *     MakeLocHashNode @ 0x180018234 (MakeLocHashNode.c)
 *     GetLocHashNode @ 0x18001B07C (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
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
