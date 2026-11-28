/*
 * XREFs of AppendPdoIds @ 0x1C0026F54
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000C200 (memmove.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     CalculateMultiStringLength @ 0x1C0010E50 (CalculateMultiStringLength.c)
 */

char *__fastcall AppendPdoIds(_WORD *Src, const void **a2)
{
  unsigned int v4; // eax
  __int64 v5; // r14
  unsigned int v6; // r15d
  unsigned int v7; // edi
  unsigned int v8; // r12d
  char *result; // rax
  char *v10; // rbx

  v4 = CalculateMultiStringLength(Src);
  v5 = v4;
  v6 = 2 * v4;
  v7 = (2 * v4 + *(unsigned __int16 *)a2 + 2) >> 1;
  v8 = 2 * v4 + *(unsigned __int16 *)a2 + 2;
  result = (char *)ExAllocatePoolWithTag(PagedPool, v8, 0x43627355u);
  v10 = result;
  if ( result )
  {
    memset(result, 0, v8);
    memmove(v10, Src, v6);
    memmove(&v10[2 * v5], a2[1], *(unsigned __int16 *)a2);
    *(_WORD *)&v10[2 * v7 - 2] = 0;
    *(_WORD *)&v10[2 * v7 - 4] = 0;
    return v10;
  }
  return result;
}
