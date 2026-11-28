/*
 * XREFs of sub_1803FBAD0 @ 0x1803FBAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803FD0B8 @ 0x1803FD0B8 (sub_1803FD0B8.c)
 *     sub_1803FD680 @ 0x1803FD680 (sub_1803FD680.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 */

__int64 __fastcall sub_1803FBAD0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a2 != 3 )
  {
    if ( !a2 || (a1 = 1LL, (unsigned int)(a2 - 5) <= 1) )
      LOBYTE(a1) = 0;
    if ( a2 == 2 )
    {
      if ( (unsigned int)sub_1803FD0B8() != -1 )
        return (unsigned int)sub_1803FDC8C(a1, a3, 0LL, 0LL, 0, 0, 0);
      LOBYTE(a1) = 0;
    }
    if ( !(_BYTE)a1 )
      return (unsigned int)sub_1803FD680(a1, a3, 0LL);
    return (unsigned int)sub_1803FDC8C(a1, a3, 0LL, 0LL, 0, 0, 0);
  }
  return v3;
}
