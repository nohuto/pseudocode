/*
 * XREFs of IppSetAddressInSocketStorage @ 0x1C0182978
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void *__fastcall IppSetAddressInSocketStorage(_WORD *a1, unsigned int *a2, __int16 a3)
{
  void *result; // rax

  result = memset(a1, 0, 0x80uLL);
  *a1 = a3;
  if ( a3 == 2 )
  {
    result = (void *)*a2;
    *((_DWORD *)a1 + 1) = (_DWORD)result;
  }
  else
  {
    *(_OWORD *)(a1 + 4) = *(_OWORD *)a2;
  }
  return result;
}
