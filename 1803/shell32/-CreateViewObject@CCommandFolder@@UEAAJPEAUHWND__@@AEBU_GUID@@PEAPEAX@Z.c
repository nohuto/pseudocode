/*
 * XREFs of ?CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180337C20
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18009C4B0 (SHCreateDefaultContextMenu.c)
 *     SHCreateShellFolderView @ 0x18009F8D0 (SHCreateShellFolderView.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

HRESULT __fastcall CCommandFolder::CreateViewObject(IShellFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-19h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp+7h] BYREF

  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v8 )
    {
      *a4 = 0LL;
      return -2147467262;
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.psf = this;
      return SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else
  {
    memset_0(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    pcsfv.pshf = this;
    return SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
  }
}
