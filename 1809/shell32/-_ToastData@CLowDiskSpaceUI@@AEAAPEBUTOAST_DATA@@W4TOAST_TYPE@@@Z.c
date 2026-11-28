/*
 * XREFs of ?_ToastData@CLowDiskSpaceUI@@AEAAPEBUTOAST_DATA@@W4TOAST_TYPE@@@Z @ 0x180210254
 * Callers:
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x18020E848 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

wchar_t **__fastcall CLowDiskSpaceUI::_ToastData(__int64 a1, int a2)
{
  wchar_t **result; // rax

  result = (wchar_t **)&unk_1805A7700;
  while ( *(_DWORD *)result != a2 )
  {
    result += 8;
    if ( result == &off_1805A7840 )
      return 0LL;
  }
  return result;
}
