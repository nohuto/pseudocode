/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1804448B8
 * Callers:
 *     ??_GCHandleStream@@AEAAPEAXI@Z @ 0x18043FE60 (--_GCHandleStream@@AEAAPEAXI@Z.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180482A80 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
