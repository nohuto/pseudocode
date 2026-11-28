/*
 * XREFs of ?Destroy@CRatingsControl@@UEAAJXZ @ 0x180399A50
 * Callers:
 *     ?Destroy@CRatingsControl@@W7EAAJXZ @ 0x180129E00 (-Destroy@CRatingsControl@@W7EAAJXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800878F8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CRatingsControl::Destroy(CRatingsControl *this)
{
  *((_DWORD *)this + 26) = 1;
  SafeDestroyWindow((HWND *)this + 14);
  *((_DWORD *)this + 55) = 0;
  return 0LL;
}
