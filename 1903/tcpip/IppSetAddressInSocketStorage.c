/*
 * XREFs of IppSetAddressInSocketStorage @ 0x1C0184520
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006DD70 (IpNlpSetSessionInfo.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void *__fastcall IppSetAddressInSocketStorage(__int64 a1, unsigned int *a2, __int16 a3)
{
  void *result; // rax

  result = memset((void *)(a1 + 2), 0, 0x7EuLL);
  *(_WORD *)a1 = a3;
  if ( a3 == 2 )
  {
    result = (void *)*a2;
    *(_DWORD *)(a1 + 4) = (_DWORD)result;
  }
  else
  {
    *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  }
  return result;
}
