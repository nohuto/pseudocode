/*
 * XREFs of sub_1800B1EA8 @ 0x1800B1EA8
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_1800B1D60 @ 0x1800B1D60 (sub_1800B1D60.c)
 *     sub_18023176C @ 0x18023176C (sub_18023176C.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

void *__fastcall sub_1800B1EA8(_DWORD *a1, _DWORD *Src)
{
  size_t v4; // r8
  void *result; // rax

  memset(a1, 0, 0x68uLL);
  v4 = 104LL;
  if ( *Src <= 0x68u )
    v4 = (unsigned int)*Src;
  result = memcpy(a1, Src, v4);
  *a1 = 104;
  return result;
}
