/*
 * XREFs of sub_1803CFDE0 @ 0x1803CFDE0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 */

HRESULT __fastcall sub_1803CFDE0(IShellFolder *a1, HWND a2, const IID *a3, void **a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-19h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp+7h] BYREF

  v4 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v4 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v4 )
  {
    v6 = *(_QWORD *)&a3->Data1 - 136420LL;
    if ( *(_QWORD *)&a3->Data1 == 136420LL )
      v6 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( v6 )
    {
      *a4 = 0LL;
      return -2147467262;
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = a1;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      return SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else
  {
    pcsfv.pshf = a1;
    *(_QWORD *)&pcsfv.cbSize = 32LL;
    *(_OWORD *)&pcsfv.psvOuter = 0LL;
    return SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
  }
}
