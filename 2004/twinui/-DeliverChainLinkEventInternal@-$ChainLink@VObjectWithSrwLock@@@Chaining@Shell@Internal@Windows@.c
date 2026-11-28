/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x180299B3C
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x180299074 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x18029BBEC (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000DBDC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        __int64 a1,
        int a2)
{
  RTL_SRWLOCK *v4; // rbx
  char v5; // bp
  RTL_SRWLOCK *v6; // rbx
  __int64 *v7; // rax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        v10 = 0LL;
        v6 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
        AcquireSRWLockExclusive(v6);
        if ( *(_BYTE *)(a1 + 89) )
        {
          if ( !v5 )
            break;
        }
        v5 = 1;
        *(_BYTE *)(a1 + 89) = 1;
        if ( !*(_BYTE *)(a1 + 88) )
          goto LABEL_20;
        *(_BYTE *)(a1 + 88) = 0;
        if ( *(_QWORD *)(a1 + 80) )
          goto LABEL_15;
        if ( !*(_QWORD *)(a1 + 64) )
          goto LABEL_20;
        if ( *(_QWORD *)(a1 + 80) )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v10, (__int64 *)(a1 + 80));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
          *(_BYTE *)(a1 + 88) = *(_QWORD *)(a1 + 64) != 0LL;
          v8 = 1;
        }
        else
        {
          v7 = Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)(a1 + 80), (__int64 *)(a1 + 64));
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v10, v7);
          v8 = 0;
        }
        v9 = v10;
        if ( !v10 )
        {
LABEL_20:
          *(_BYTE *)(a1 + 89) = 0;
          break;
        }
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, v9, v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    else if ( a2 == 2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, 0LL);
    }
  }
}
