/*
 * XREFs of sub_1802324D8 @ 0x1802324D8
 * Callers:
 *     sub_1803C2C80 @ 0x1803C2C80 (sub_1803C2C80.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802324D8(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        int a7,
        int a8,
        void **ppv)
{
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-41h] BYREF
  __int128 v11; // [rsp+70h] [rbp+Fh] BYREF

  pdcm.pcmcb = a6;
  pdcm.pidlFolder = 0LL;
  pdcm.cidl = 0;
  pdcm.apidl = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.hwnd = a2;
  pdcm.psf = a5;
  pdcm.aKeys = (const HKEY *)&v11;
  v11 = 0LL;
  pdcm.cKeys = 2;
  return SHCreateDefaultContextMenu(&pdcm, &stru_1805F4A18, ppv);
}
