/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18001C22C
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180013760 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18001388C (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1803D07DC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18001C384 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001C3E4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180072DB0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180094E28 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall _SetFileClassInt(const unsigned __int8 *a1, int a2, int a3)
{
  __int64 v4; // rsi
  RTL_SRWLOCK *v6; // rax
  _QWORD *v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx
  CByteHashTable *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int8 *v13; // [rsp+30h] [rbp-98h]
  _QWORD v14[2]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int8 Src[48]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v16[32]; // [rsp+80h] [rbp-48h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(a1, &FileClassStore_SetFileClassInt_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v14[0] = 0LL;
  if ( EnsureFileClassTables() )
  {
    v7 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( (int)CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v7, a1, v14) < 0 )
    {
      memset_0(Src, 0, 0x48uLL);
      `vector constructor iterator'(
        (PiiSafeKnownFolder *)v16,
        8uLL,
        3uLL,
        (void *(*)(void *))NULLABLESTRING::NULLABLESTRING);
      v10 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&a1[2 * v11] );
      if ( (int)CByteHashTable::_AddUpdateItem(v10, 1, a1, 2 * (int)v11 + 2, Src, 0x48u, v13, 0) >= 0 )
      {
        v12 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v12, a1, v14);
      }
    }
    if ( v14[0] )
      *(_DWORD *)(v14[0] + 4 * v4) = a3;
  }
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(v9, &FileClassStore_SetFileClassInt_Stop);
}
