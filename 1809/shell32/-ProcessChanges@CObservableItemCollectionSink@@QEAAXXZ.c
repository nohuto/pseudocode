/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803AD09C
 * Callers:
 *     CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___::Dispatch @ 0x1803AA4D0 (CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___--Dispatch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A8FEC (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_GCollectionChangeArgs@@QEAAPEAXI@Z @ 0x1803A96C0 (--_GCollectionChangeArgs@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803AE124 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

void __fastcall CObservableItemCollectionSink::ProcessChanges(CObservableItemCollectionSink *this)
{
  __int64 v1; // rbx
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  unsigned int v7; // r12d
  __int64 *v8; // rdi
  __int64 v9; // rax
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-20h]
  unsigned int v15; // [rsp+38h] [rbp-18h]
  unsigned int v16; // [rsp+3Ch] [rbp-14h]
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF

  v1 = *((_QWORD *)this + 6);
  if ( !v1 )
  {
    v3 = (RTL_SRWLOCK *)((char *)this + 96);
    AcquireSRWLockExclusive((PSRWLOCK)this + 12);
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 64);
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
    return;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 6));
  if ( *((int *)this + 26) < 0 )
    goto LABEL_28;
  while ( 1 )
  {
    v4 = 0;
    v5 = 0;
    v17 = 0LL;
    v6 = 0;
    v7 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 12);
    if ( *((_QWORD *)this + 9) )
    {
      v8 = (__int64 *)*((_QWORD *)this + 8);
      v14 = *v8;
      v15 = *((_DWORD *)v8 + 2);
      v16 = *((_DWORD *)v8 + 3);
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v17, v8 + 2);
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v17 + 1, v8 + 3);
      if ( *((_QWORD *)this + 9) )
      {
        CollectionChangeArgs::`scalar deleting destructor'(*((CollectionChangeArgs **)this + 8));
        v9 = *((_QWORD *)this + 9);
        if ( v9 != 1 )
        {
          memmove_0(*((void **)this + 8), (const void *)(*((_QWORD *)this + 8) + 32LL), 32 * (v9 - 1));
          v9 = *((_QWORD *)this + 9);
        }
        *((_QWORD *)this + 9) = v9 - 1;
      }
      v6 = HIDWORD(v14);
      v5 = v15;
      v4 = v14;
      if ( HIDWORD(v14) == 1 )
        *((_BYTE *)this + 108) = 0;
      v7 = v16;
    }
    if ( this != (CObservableItemCollectionSink *)-96LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 12);
    if ( !v6 )
      break;
    v10 = v6 - 1;
    if ( !v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, v4, 0LL);
      goto LABEL_25;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 48LL))(v1, v4, v5, v7, 0);
      goto LABEL_25;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 56LL))(
              v1,
              v4,
              v5,
              v7,
              0);
      goto LABEL_22;
    }
    if ( v12 == 1 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 64LL))(v1, v17, *((_QWORD *)&v17 + 1));
LABEL_22:
      *((_DWORD *)this + 26) = v13;
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17 + 1);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
    if ( *((int *)this + 26) < 0 )
      goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17 + 1);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
LABEL_28:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
