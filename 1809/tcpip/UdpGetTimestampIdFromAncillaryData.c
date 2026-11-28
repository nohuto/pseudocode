/*
 * XREFs of UdpGetTimestampIdFromAncillaryData @ 0x1C00D7370
 * Callers:
 *     UdpSendMessages @ 0x1C0084F90 (UdpSendMessages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpGetTimestampIdFromAncillaryData(_QWORD *a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rax
  _QWORD *v6; // r11
  unsigned __int64 v7; // r8
  _DWORD *v8; // rsi

  v3 = 0;
  *a3 = -1;
  while ( a2 >= 0x10 )
  {
    v5 = *a1;
    v6 = a1;
    if ( *a1 < 0x10uLL )
      break;
    v7 = (v5 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v8 = a1 + 2;
    if ( v7 >= 0xFFFFFFFFFFFFFFF0uLL || a2 < v7 + 16 )
      break;
    a1 = (_QWORD *)((char *)a1 + v7 + 16);
    a2 -= (v5 - 16 + 23) & 0xFFFFFFF8;
    if ( *((_DWORD *)v6 + 2) == 0xFFFF && *((_DWORD *)v6 + 3) == 12299 && v5 == 20 )
    {
      if ( *v8 == -1 )
        return (unsigned int)-1073741811;
      else
        *a3 = *v8;
      return v3;
    }
  }
  return v3;
}
