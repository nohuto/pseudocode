/*
 * XREFs of sub_180100650 @ 0x180100650
 * Callers:
 *     sub_1800FDB70 @ 0x1800FDB70 (sub_1800FDB70.c)
 *     sub_180100570 @ 0x180100570 (sub_180100570.c)
 *     sub_1801351E0 @ 0x1801351E0 (sub_1801351E0.c)
 *     sub_1801351F0 @ 0x1801351F0 (sub_1801351F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1801006AC @ 0x1801006AC (sub_1801006AC.c)
 */

__int64 __fastcall sub_180100650(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  __int64 *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( v2 == *((_DWORD *)lpMem + 7) )
  {
    _InterlockedIncrement(lpMem + 6);
    v4 = (__int64 *)(lpMem + 10);
    if ( *v4 )
    {
      _InterlockedDecrement(lpMem + 7);
      sub_1800444F8(v4);
    }
    v2 = _InterlockedDecrement(lpMem + 6);
    sub_1801006AC((LPVOID)lpMem);
  }
  return v2;
}
