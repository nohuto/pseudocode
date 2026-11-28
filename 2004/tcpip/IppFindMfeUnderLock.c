/*
 * XREFs of IppFindMfeUnderLock @ 0x1C0175534
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 *     IppFindMfe @ 0x1C01754BC (IppFindMfe.c)
 *     IppForwardMulticastPackets @ 0x1C01755EC (IppForwardMulticastPackets.c)
 * Callees:
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     tcpxsum @ 0x1C009FF00 (tcpxsum.c)
 */

volatile signed __int32 *__fastcall IppFindMfeUnderLock(__int64 a1, const char *a2, const void *a3)
{
  __int64 v4; // rdi
  size_t v6; // rbp
  volatile signed __int32 **v7; // rsi
  volatile signed __int32 *i; // rbx

  v4 = *(_QWORD *)(a1 + 712);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  v7 = (volatile signed __int32 **)(*(_QWORD *)(v4 + 8)
                                  + 16
                                  * ((unsigned __int16)tcpxsum(0, a2, v6) & (unsigned __int64)(unsigned int)(*(_DWORD *)(v4 + 4) - 1)));
  for ( i = *v7; ; i = *(volatile signed __int32 **)i )
  {
    if ( i == (volatile signed __int32 *)v7 )
      return 0LL;
    if ( !memcmp(*((const void **)i + 3), a2, v6) && !memcmp(*((const void **)i + 4), a3, v6) )
      break;
  }
  _InterlockedIncrement(i + 4);
  return i;
}
