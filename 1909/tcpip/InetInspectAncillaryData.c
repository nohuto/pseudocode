/*
 * XREFs of InetInspectAncillaryData @ 0x1C0090050
 * Callers:
 *     UdpSendMessages @ 0x1C0053590 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C008F564 (RawSendMessages.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C015C658 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r10
  int v9; // eax

  v5 = a2 != 2 ? 0x29 : 0;
  while ( 1 )
  {
    if ( a4 < 0x10 )
      return 0LL;
    v6 = *a3;
    v7 = a3;
    if ( *a3 < 0x10uLL )
      break;
    v8 = (v6 - 9) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0xFFFFFFFFFFFFFFF0uLL || a4 < v8 + 16 )
      break;
    a3 = (_QWORD *)((char *)a3 + v8 + 16);
    a4 -= (v6 + 7) & 0xFFFFFFF8;
    v9 = *((_DWORD *)v7 + 2);
    if ( v9 == v5 )
    {
      if ( *((_DWORD *)v7 + 3) == 60 )
        return AleBfeEngineAccessCheck(a1);
    }
    else if ( v9 != 0xFFFF || (unsigned int)(*((_DWORD *)v7 + 3) - 12299) > 1 )
    {
      return 3221225485LL;
    }
  }
  return 3221225485LL;
}
