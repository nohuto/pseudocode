/*
 * XREFs of ?_ToastData@CLowDiskSpaceUI@@AEAAPEBUTOAST_DATA@@W4TOAST_TYPE@@@Z @ 0x180212D60
 * Callers:
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180211354 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

wchar_t **__fastcall CLowDiskSpaceUI::_ToastData(__int64 a1, int a2)
{
  wchar_t **result; // rax

  result = (wchar_t **)&unk_1805A9F10;
  while ( *(_DWORD *)result != a2 )
  {
    result += 8;
    if ( result == &off_1805AA050 )
      return 0LL;
  }
  return result;
}
