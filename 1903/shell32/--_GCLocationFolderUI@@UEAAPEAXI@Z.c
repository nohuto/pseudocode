/*
 * XREFs of ??_GCLocationFolderUI@@UEAAPEAXI@Z @ 0x1804D4AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CLocationFolderUI *__fastcall CLocationFolderUI::`scalar deleting destructor'(CLocationFolderUI *this, char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 3);
  v4 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
