/*
 * XREFs of sub_180035F10 @ 0x180035F10
 * Callers:
 *     sub_18003165C @ 0x18003165C (sub_18003165C.c)
 *     sub_180033660 @ 0x180033660 (sub_180033660.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_18008882C @ 0x18008882C (sub_18008882C.c)
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_180253F50 @ 0x180253F50 (sub_180253F50.c)
 * Callees:
 *     <none>
 */

__int64 sub_180035F10()
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v2 )
    return 1;
  return v0;
}
