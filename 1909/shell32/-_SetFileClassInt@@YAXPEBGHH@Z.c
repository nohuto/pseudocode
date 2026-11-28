/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18000E388
 * Callers:
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18001D0D0 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18001D2B0 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18043DEFC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18000E418 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

void __fastcall _SetFileClassInt(const unsigned __int16 *a1, int a2, int a3)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(a1, &FileClassStore_SetFileClassInt_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
    *((_DWORD *)v7 + v4) = a3;
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(v9, &FileClassStore_SetFileClassInt_Stop);
}
