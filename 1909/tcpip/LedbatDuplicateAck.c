/*
 * XREFs of LedbatDuplicateAck @ 0x1C0149A18
 * Callers:
 *     TcpCcmDuplicateAck @ 0x1C004FCBC (TcpCcmDuplicateAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0149B3C (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatDuplicateAck(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        int a8,
        unsigned int a9,
        char a10)
{
  unsigned int v11; // ecx

  if ( a7 == 3 )
  {
    if ( a4 - a5 > 0 )
    {
      v11 = a8 * a9;
      if ( a9 <= 0xA || *a2 >> 1 >= v11 )
      {
        if ( *a1 >= 0 )
        {
          if ( v11 <= *a2 >> 1 )
            v11 = *a2 >> 1;
        }
        else
        {
          v11 = 2 * a8;
        }
      }
      else
      {
        v11 = 10 * a8;
      }
      *a3 = v11;
      *a2 = v11;
    }
    if ( !a10 )
      *a2 += 3 * a8;
  }
  else if ( a7 > 3 && !a10 )
  {
    *a2 += a8;
  }
  LedbatEtwEvent(a1, 6LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
