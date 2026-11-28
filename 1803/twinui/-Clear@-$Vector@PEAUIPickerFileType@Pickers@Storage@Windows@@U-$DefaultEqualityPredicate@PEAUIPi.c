/*
 * XREFs of ?Clear@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1802BBF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180006690 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180043AB0 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180043BBC (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ?_EraseAll@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUIPickerFileType@Pickers@Storage@5@PEAI@Z @ 0x1802C8A78 (-_EraseAll@-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 *     ?_Free@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUIStorageFolder@Storage@5@I@Z @ 0x1802C8AF8 (-_Free@-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFold.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::Clear(
        __int64 a1)
{
  bool v2; // r15
  void *v3; // rbx
  int v4; // edi
  int v5; // ebx
  RTL_SRWLOCK *v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+80h] [rbp+30h] BYREF
  int v10; // [rsp+88h] [rbp+38h] BYREF
  void *v11; // [rsp+90h] [rbp+40h] BYREF

  v2 = 0;
  v3 = 0LL;
  v11 = 0LL;
  v10 = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)&v8, (RTL_SRWLOCK *)(a1 + 72), &v9);
  v4 = v9;
  if ( v9 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v9);
    v4 = 0;
    v5 = *(_DWORD *)(a1 + 40);
    Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::_EraseAll(
      a1,
      &v11,
      &v10);
    v2 = v5 != 0;
    v3 = v11;
  }
  if ( v8 )
  {
    v6 = v8 + 1;
    if ( LODWORD(v8->Ptr) == 1 )
      LODWORD(v6->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v6);
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::_Free(v3);
  if ( v4 >= 0 && v2 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v4;
}
