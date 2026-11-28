/*
 * XREFs of UdpGetTimestampIdFromAncillaryData @ 0x1C00936DC
 * Callers:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpGetTimestampIdFromAncillaryData(_QWORD *a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  _QWORD *v5; // r11
  __int64 v6; // r8
  _DWORD *v7; // rdi

  v3 = 0;
  *a3 = -1;
  while ( a2 >= 0x10 )
  {
    v5 = a1;
    if ( *a1 < 0x10uLL )
      break;
    v6 = *a1 - 16LL;
    v7 = a1 + 2;
    if ( ((v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || a2 < ((v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16 )
      break;
    a1 = (_QWORD *)((char *)a1 + ((v6 + 23) & 0xFFFFFFFFFFFFFFF8uLL));
    a2 -= (v6 + 23) & 0xFFFFFFF8;
    if ( *((_DWORD *)v5 + 2) == 0xFFFF && *((_DWORD *)v5 + 3) == 12299 && v6 == 4 )
    {
      if ( *v7 == -1 )
        return (unsigned int)-1073741811;
      else
        *a3 = *v7;
      return v3;
    }
  }
  return v3;
}
