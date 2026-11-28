/*
 * XREFs of ?IndexOf@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x18015B860
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004E5A0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800ACF28 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x180150EA4 (--$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SA.c)
 *     ?IndexOfInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x18015BA5C (-IndexOfInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISto.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015E8AC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOf(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  char *v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // esi
  unsigned int v15; // r14d
  size_t v16; // rax
  char *v17; // rax
  unsigned int i; // r14d
  __int64 v19; // rcx
  int v20; // ecx
  char *v21; // rbx
  __int64 v22; // rcx
  __m128i v24[4]; // [rsp+40h] [rbp-48h] BYREF
  char *v25; // [rsp+90h] [rbp+8h] BYREF
  RTL_SRWLOCK *v26; // [rsp+A0h] [rbp+18h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v26, (RTL_SRWLOCK *)(a1 + 104), &v25);
  v13 = -1LL;
  v14 = (int)v25;
  if ( (int)v25 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      v15 = *(_DWORD *)(a1 + 72);
      v16 = 16LL * v15;
      if ( !is_mul_ok(v15, 0x10uLL) )
        v16 = -1LL;
      v17 = (char *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v17;
      v25 = v17;
      if ( v17 )
        `vector constructor iterator'(
          v17,
          16LL,
          v15,
          (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
      else
        v8 = 0LL;
      if ( v8 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 72); ++i )
        {
          v19 = 16LL * i;
          v24[0] = *(__m128i *)(*(_QWORD *)(a1 + 88) + v19);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IStringFeedbackItem>(
                  (__int64)&v8[v19],
                  v24);
          if ( v14 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v14 = -2147024882;
      }
    }
    else
    {
      v14 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
              v11,
              *(_QWORD *)(a1 + 88),
              *(_DWORD *)(a1 + 72),
              a2,
              (__int64)a3,
              (__int64)a4);
    }
    v13 = -1LL;
  }
  v20 = (int)v26;
  if ( v26 )
  {
    if ( LODWORD(v26->Ptr) == 1 )
      --LODWORD(v26[1].Ptr);
    else
      ReleaseSRWLockShared(v26 + 1);
  }
  if ( v14 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_29;
    v14 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
            v20,
            (_DWORD)v8,
            v9,
            a2,
            (__int64)a3,
            (__int64)a4);
  }
  if ( (_DWORD)v9 )
  {
    v21 = v8;
    do
    {
      v22 = *(_QWORD *)v21;
      if ( v21[8] )
      {
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(
          v22,
          v10,
          v13,
          v12);
      }
      else if ( v22 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v22 + 16LL))(v22, v10, v13);
      }
      v21[8] = 0;
      *(_QWORD *)v21 = 0LL;
      v21 += 16;
      --v9;
    }
    while ( v9 );
  }
LABEL_29:
  operator delete[](v8);
  return (unsigned int)v14;
}
