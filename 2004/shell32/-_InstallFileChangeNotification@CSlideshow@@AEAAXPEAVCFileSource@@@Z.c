/*
 * XREFs of ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180567440
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800C66DC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x1800613D0 (SHChangeNotifyRegister.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 */

void __fastcall CSlideshow::_InstallFileChangeNotification(CSlideshow *this, struct CFileSource *a2)
{
  int **v2; // rax
  int *v4; // rax
  int v5; // eax
  const ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // rbx
  UINT v8; // r9d
  HWND v9; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  v2 = (int **)*((_QWORD *)a2 + 2);
  if ( v2 && (v4 = *v2) != 0LL )
    v5 = *v4;
  else
    v5 = 0;
  if ( !v5 )
  {
    v6 = ILClone(*((LPCITEMIDLIST *)a2 + 1));
    v7 = (ITEMIDLIST *)v6;
    if ( v6 )
    {
      v8 = *((_DWORD *)this + 15);
      v9 = (HWND)*((_QWORD *)this + 3);
      pshcne.fRecursive = 0;
      pshcne.pidl = v6;
      *((_DWORD *)this + 16) = SHChangeNotifyRegister(v9, 32771, 1023, v8, 1, &pshcne);
      CoTaskMemFree(v7);
    }
  }
}
