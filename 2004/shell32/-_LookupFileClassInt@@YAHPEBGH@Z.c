/*
 * XREFs of ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x180015708
 * Callers:
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180005F10 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800060F4 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1804615F0 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x1800157D4 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1800158DC (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall _LookupFileClassInt(unsigned __int16 *Buf1, int a2)
{
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // rax
  __int64 v5; // rcx
  CByteHashTable **v6; // rax
  int ItemPtr; // eax
  unsigned __int8 *v8; // rcx
  unsigned int v9; // ebx
  RTL_SRWLOCK *v10; // rax
  __int64 v11; // rcx
  unsigned __int8 *v13; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(Buf1, &FileClassStore_LookupFileClassInt_Start);
  v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(Buf1);
  AcquireSRWLockShared(v4);
  if ( !VerifyFileClassTableIsCurrent()
    || (v6 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v5),
        ItemPtr = CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v6, Buf1, &v13),
        v8 = v13,
        ItemPtr < 0) )
  {
    v8 = (unsigned __int8 *)&unk_1806442C0;
  }
  v9 = *(_DWORD *)&v8[4 * v3];
  v10 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v8);
  ReleaseSRWLockShared(v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v11, &FileClassStore_LookupFileClassInt_Stop);
  return v9;
}
