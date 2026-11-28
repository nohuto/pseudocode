/*
 * XREFs of FindLocaleHashNode @ 0x180019A94
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x18000FD80 (SetupSystemLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180011C50 (MakeLocHashNode.c)
 *     GetLocHashNode @ 0x180019A0C (GetLocHashNode.c)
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
