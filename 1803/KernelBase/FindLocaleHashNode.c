/*
 * XREFs of FindLocaleHashNode @ 0x1800145E0
 * Callers:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindLocaleHashNode(unsigned int a1)
{
  __int64 result; // rax

  for ( result = *((_QWORD *)P
                 + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
        result;
        result = *(_QWORD *)(result + 80) )
  {
    if ( *(_DWORD *)result == a1 )
      break;
  }
  return result;
}
