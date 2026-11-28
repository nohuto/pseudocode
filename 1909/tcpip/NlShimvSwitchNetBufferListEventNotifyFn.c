/*
 * XREFs of NlShimvSwitchNetBufferListEventNotifyFn @ 0x1C015A890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimvSwitchNetBufferListEventNotifyFn(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  int v5; // ebx

  v5 = 0;
  if ( a1 > 0 )
  {
    if ( a1 <= 3 )
      goto LABEL_5;
    if ( a1 == 5 )
    {
      FwppDereferencevSwitchNblContext(a5);
      return (unsigned int)v5;
    }
    if ( a1 == 12 )
    {
LABEL_5:
      v5 = FwppNetBufferListAssociateContext(1LL, a3, a4);
      if ( v5 >= 0 )
        FwppReferencevSwitchNblContext(a5);
    }
  }
  return (unsigned int)v5;
}
