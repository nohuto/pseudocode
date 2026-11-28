/*
 * XREFs of SHChangeNotification_Lock @ 0x1800AD960
 * Callers:
 *     sub_1800A87A0 @ 0x1800A87A0 (sub_1800A87A0.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_18027C744 @ 0x18027C744 (sub_18027C744.c)
 *     sub_1803AF200 @ 0x1803AF200 (sub_1803AF200.c)
 *     sub_1803C12F0 @ 0x1803C12F0 (sub_1803C12F0.c)
 *     sub_180483C54 @ 0x180483C54 (sub_180483C54.c)
 * Callees:
 *     sub_1800B1414 @ 0x1800B1414 (sub_1800B1414.c)
 */

HANDLE __stdcall SHChangeNotification_Lock(HANDLE hChange, DWORD dwProcId, LPITEMIDLIST **pppidl, LONG *plEvent)
{
  LONG v8; // eax

  if ( dwProcId != 3 )
    hChange = (HANDLE)sub_1800B1414();
  v8 = 0;
  if ( pppidl )
    *pppidl = (LPITEMIDLIST *)(((unsigned __int64)hChange + 8) & -(__int64)(hChange != 0LL));
  if ( plEvent )
  {
    if ( hChange )
      v8 = *(_DWORD *)(*((_QWORD *)hChange + 3) + 12LL);
    *plEvent = v8;
  }
  if ( dwProcId == 3 )
    return HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT;
  return hChange;
}
