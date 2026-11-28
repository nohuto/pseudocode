/*
 * XREFs of SHChangeNotification_Unlock @ 0x1800B21B0
 * Callers:
 *     sub_1800A87A0 @ 0x1800A87A0 (sub_1800A87A0.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_18027C744 @ 0x18027C744 (sub_18027C744.c)
 *     sub_1803AF200 @ 0x1803AF200 (sub_1803AF200.c)
 *     sub_1803C12F0 @ 0x1803C12F0 (sub_1803C12F0.c)
 *     sub_180483C54 @ 0x180483C54 (sub_180483C54.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall SHChangeNotification_Unlock(HANDLE hLock)
{
  _QWORD *v1; // rax

  v1 = 0LL;
  if ( hLock != HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT )
    v1 = hLock;
  if ( v1 )
    return sub_1800B12AC(v1);
  else
    return 1;
}
