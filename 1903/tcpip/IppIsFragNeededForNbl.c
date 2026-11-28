/*
 * XREFs of IppIsFragNeededForNbl @ 0x1C0181B90
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C0036C00 (IpNlpFastContinueSendDatagrams.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsFragNeededForNbl(__int64 a1, unsigned int a2)
{
  __int64 *i; // rax

  if ( !*(_QWORD *)(a1 + 320) )
  {
    for ( i = *(__int64 **)(a1 + 8); i; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 6) > a2 )
        return 1;
    }
  }
  return 0;
}
