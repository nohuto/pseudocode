/*
 * XREFs of ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18001C2F4
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180013760 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18001388C (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1803D07DC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18001C384 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18001C3B8 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 */

__int64 __fastcall _LookupFileClassInt(const unsigned __int16 *a1, int a2)
{
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // rax
  _QWORD *v5; // rax
  int ItemPtr; // eax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  RTL_SRWLOCK *v9; // rax
  __int64 v10; // rcx
  _DWORD *v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(a1, &FileClassStore_LookupFileClassInt_Start);
  v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v4);
  if ( !VerifyFileClassTableIsCurrent()
    || (v5 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(),
        ItemPtr = CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v5, a1, &v12),
        v7 = v12,
        ItemPtr < 0) )
  {
    v7 = &unk_1805FBEE0;
  }
  v8 = v7[v3];
  v9 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(v10, &FileClassStore_LookupFileClassInt_Stop);
  return v8;
}
