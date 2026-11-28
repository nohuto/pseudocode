/*
 * XREFs of SHCreateShellFolderViewEx @ 0x1802A5420
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800BF3A0 (SHCreateShellFolderView.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x1802A4DC4 (--0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z.c)
 */

HRESULT __stdcall SHCreateShellFolderViewEx(CSFV *pcsfv, IShellView **ppsv)
{
  bool v2; // zf
  IShellFolder *pshf; // rax
  CWrapOldCallback *v6; // rax
  IShellFolderViewCB *v7; // rbx
  IShellFolderViewCB *v8; // rdi
  HRESULT v9; // esi
  SFV_CREATE pcsfva; // [rsp+20h] [rbp-28h] BYREF

  v2 = pcsfv->pfnCallback == 0LL;
  pshf = pcsfv->pshf;
  pcsfva.cbSize = 32;
  pcsfva.pshf = pshf;
  pcsfva.psvOuter = pcsfv->psvOuter;
  if ( v2 )
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  else
  {
    v6 = (CWrapOldCallback *)operator new(0x78uLL);
    if ( v6 )
      v7 = (IShellFolderViewCB *)CWrapOldCallback::CWrapOldCallback(v6, pcsfv);
    else
      v7 = 0LL;
    v8 = v7;
  }
  pcsfva.psfvcb = v7;
  v9 = SHCreateShellFolderView(&pcsfva, ppsv);
  if ( v8 )
    ((void (__fastcall *)(IShellFolderViewCB *))v7->lpVtbl[2].MessageSFVCB)(v7);
  return v9;
}
