/*
 * XREFs of _GetProcFromComCtl32 @ 0x180112FD0
 * Callers:
 *     HIMAGELIST_QueryInterface @ 0x180112D78 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Create @ 0x180112DE0 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180112E44 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x180112E94 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x180112EF8 (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x180112F80 (PremultiplyAlphaChannel.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1804194B8 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x180112D1C (DelayLoadCC.c)
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  __int64 v3; // rbx
  HMODULE v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
