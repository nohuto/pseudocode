/*
 * XREFs of LedbatEcnEcho @ 0x1C014A140
 * Callers:
 *     TcpCcmEcnEcho @ 0x1C014E33C (TcpCcmEcnEcho.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C014A1AC (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatEcnEcho(__int16 *a1, _DWORD *a2, _DWORD *a3, __int64 a4, int a5)
{
  unsigned int v5; // eax

  if ( *a2 != (_DWORD)a4 )
  {
    if ( *a1 >= 0 )
    {
      a4 = (unsigned int)(a5 * a4);
      v5 = *a2 >> 1;
      if ( (unsigned int)a4 <= v5 )
        a4 = v5;
    }
    else
    {
      a4 = (unsigned int)(2 * a4);
    }
    *a3 = a4;
    *a2 = a4;
  }
  LedbatEtwEvent(a1, 8LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL, a4);
  return 0LL;
}
