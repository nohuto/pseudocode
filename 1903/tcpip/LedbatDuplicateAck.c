/*
 * XREFs of LedbatDuplicateAck @ 0x1C014A088
 * Callers:
 *     TcpCcmDuplicateAck @ 0x1C002D43C (TcpCcmDuplicateAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C014A1AC (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatDuplicateAck(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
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
    a4 = (unsigned int)(a4 - a5);
    if ( (int)a4 > 0 )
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
  LedbatEtwEvent(a1, 6LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL, a4);
  return 0LL;
}
