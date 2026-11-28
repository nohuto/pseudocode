/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x180347E04
 * Callers:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180343328 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180345E60 (-OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803460C0 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803462D0 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x180340220 (BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x180342288 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803473F8 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z @ 0x180348918 (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 */

void __fastcall CObservableItemCollectionSink::_AppendChange(
        CObservableItemCollectionSink *this,
        const struct CollectionChangeArgs *a2)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v5; // rax
  char v6; // r14
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  bool v11; // zf
  CollectionChangeArgs *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  CObservableItemCollectionSink *v16; // [rsp+40h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v17; // [rsp+50h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v5 = *((_QWORD *)this + 9);
  if ( *((_DWORD *)this + 26) == -2147483638 || v5 )
  {
    v6 = 0;
    if ( v5 == 1 && *(_DWORD *)(*((_QWORD *)this + 8) + 4LL) == 1 )
      goto LABEL_15;
  }
  else
  {
    v6 = 1;
  }
  v7 = (_QWORD *)((char *)this + 64);
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    *((_BYTE *)this + 108) = 1;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((__int64)this + 64);
    v8 = *((_QWORD *)this + 9);
    if ( v8 == *((_QWORD *)this + 11)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 64,
                v8 + 1) < 0 )
    {
      goto LABEL_15;
    }
    ++*((_QWORD *)this + 9);
    v9 = 32LL * *((_QWORD *)this + 9);
    v10 = *v7 - 32LL;
    v11 = v10 + v9 == 0;
    v12 = (CollectionChangeArgs *)(v10 + v9);
  }
  else
  {
    v13 = *((_QWORD *)this + 9);
    if ( v13 == *((_QWORD *)this + 11)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 64,
                v13 + 1) < 0 )
    {
      goto LABEL_15;
    }
    ++*((_QWORD *)this + 9);
    v14 = 32LL * *((_QWORD *)this + 9);
    v15 = *v7 - 32LL;
    v11 = v14 + v15 == 0;
    v12 = (CollectionChangeArgs *)(v14 + v15);
  }
  if ( !v11 )
    CollectionChangeArgs::CollectionChangeArgs(v12, a2);
LABEL_15:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v6 )
  {
    v17 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    v16 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(*((_QWORD *)this + 7), (__int64 *)&v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  }
}
