/*
 * XREFs of InetInspectAncillaryData @ 0x1C008563C
 * Callers:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C0085054 (RawSendMessages.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C0127F48 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4)
{
  int v5; // r11d
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  int v8; // eax

  v5 = a2 != 2 ? 0x29 : 0;
  while ( 1 )
  {
    if ( a4 < 0x10 )
      return 0LL;
    v6 = *a3;
    v7 = a3;
    if ( *a3 < 0x10uLL
      || ((v6 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL
      || a4 < ((v6 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16 )
    {
      break;
    }
    a3 = (_QWORD *)((char *)a3 + ((v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL));
    a4 -= (v6 + 7) & 0xFFFFFFF8;
    v8 = *((_DWORD *)v7 + 2);
    if ( v8 == v5 )
    {
      if ( *((_DWORD *)v7 + 3) == 60 )
        return AleBfeEngineAccessCheck(a1, v7);
    }
    else if ( v8 != 0xFFFF || *((_DWORD *)v7 + 3) != 12299 )
    {
      return 3221225485LL;
    }
  }
  return 3221225485LL;
}
