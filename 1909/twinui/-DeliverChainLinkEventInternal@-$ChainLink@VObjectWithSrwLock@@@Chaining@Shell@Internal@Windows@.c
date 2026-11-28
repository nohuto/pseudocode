/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802C9670
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802C8C98 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802CB66C (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        __int64 a1,
        int a2)
{
  RTL_SRWLOCK *v4; // rbx
  char v5; // bp
  RTL_SRWLOCK *v6; // rbx
  __int64 *v7; // rdx
  __int64 *v8; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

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
        v11 = 0LL;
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
        v7 = (__int64 *)(a1 + 64);
        if ( *(_QWORD *)(a1 + 80) )
          goto LABEL_15;
        if ( !*v7 )
          goto LABEL_20;
        if ( *(_QWORD *)(a1 + 80) )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v11, (__int64 *)(a1 + 80));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
          *(_BYTE *)(a1 + 88) = *(_QWORD *)(a1 + 64) != 0LL;
          v9 = 1;
        }
        else
        {
          v8 = Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)(a1 + 80), v7);
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v11, v8);
          v9 = 0;
        }
        v10 = v11;
        if ( !v11 )
        {
LABEL_20:
          *(_BYTE *)(a1 + 89) = 0;
          break;
        }
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, v10, v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    else if ( a2 == 2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, 0LL);
    }
  }
}
