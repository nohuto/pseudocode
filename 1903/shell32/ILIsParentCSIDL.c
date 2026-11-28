/*
 * XREFs of ILIsParentCSIDL @ 0x18050A538
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180507850 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsParent @ 0x18008C854 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall ILIsParentCSIDL(int csidl, _WORD *Src)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHGetSpecialFolderLocation(0LL, csidl, &ppidl) >= 0 )
  {
    LOBYTE(v3) = ILIsParent((char *)ppidl, Src, 0) != 0LL;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
