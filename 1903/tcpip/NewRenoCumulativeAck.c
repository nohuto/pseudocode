/*
 * XREFs of NewRenoCumulativeAck @ 0x1C014DFBC
 * Callers:
 *     TcpCcmCumulativeAck @ 0x1C00236C0 (TcpCcmCumulativeAck.c)
 * Callees:
 *     NewRenoIncreaseCwndInSlowStart @ 0x1C014AA6C (NewRenoIncreaseCwndInSlowStart.c)
 */

__int64 __fastcall NewRenoCumulativeAck(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        char a9,
        int a10,
        char a11)
{
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // eax

  if ( a9 )
  {
    if ( a7 - a10 < 0 )
    {
      if ( !a11 && *a2 >= a6 )
      {
        v16 = *a2 - a6;
        *a2 = v16;
        if ( a6 >= a5 )
          *a2 = a5 + v16;
      }
    }
    else
    {
      *a2 = *a3;
    }
  }
  else
  {
    v13 = a8;
    if ( *a2 < a8 )
    {
      if ( *a2 >= *a3 )
      {
        *a4 += a6;
        if ( *a4 >= *a2 )
        {
          if ( a5 + *a2 < a8 )
            v13 = a5 + *a2;
          *a2 = v13;
          *a4 = 0;
        }
      }
      else
      {
        v14 = NewRenoIncreaseCwndInSlowStart(a2, *a3, a5, a8, a6);
        if ( v14 )
        {
          *a4 += v14;
          v15 = *a2;
          if ( *a4 >= *a2 )
          {
            if ( v15 + a5 < a8 )
              v13 = v15 + a5;
            *a2 = v13;
            *a4 = 0;
          }
        }
      }
    }
  }
  return 0LL;
}
