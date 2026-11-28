/*
 * XREFs of ?IndexOf@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x18016F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180008B8C (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180096834 (--1-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A11E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x18016FB7C (-IndexOfInternal@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801BFF78 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x1801C0DC4 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOf(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  char *v8; // rdi
  __int64 v9; // rbp
  int v10; // ecx
  int v11; // esi
  unsigned int v12; // r14d
  size_t v13; // rax
  char *v14; // rax
  unsigned int i; // r14d
  __int64 v16; // rcx
  int v17; // ecx
  char *v18; // rbx
  __int64 v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-48h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+80h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)v22, (RTL_SRWLOCK *)(a1 + 120), &v23);
  v11 = v23;
  if ( v23 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 96) )
    {
      v12 = *(_DWORD *)(a1 + 88);
      v13 = 16LL * v12;
      if ( !is_mul_ok(v12, 0x10uLL) )
        v13 = -1LL;
      v14 = (char *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v14;
      if ( v14 )
        `vector constructor iterator'(
          v14,
          16LL,
          v12,
          (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
      else
        v8 = 0LL;
      if ( v8 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 88); ++i )
        {
          v16 = 16LL * i;
          v21 = *(_OWORD *)(*(_QWORD *)(a1 + 104) + v16);
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(&v8[v16], &v21);
          if ( v11 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
              v10,
              *(_QWORD *)(a1 + 104),
              *(_DWORD *)(a1 + 88),
              a2,
              (__int64)a3,
              (__int64)a4);
    }
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(v22);
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_24;
    v11 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
            v17,
            (_DWORD)v8,
            v9,
            a2,
            (__int64)a3,
            (__int64)a4);
  }
  if ( (_DWORD)v9 )
  {
    v18 = v8;
    do
    {
      v19 = *(_QWORD *)v18;
      if ( v18[8] )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v19);
      }
      else if ( v19 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      *(_QWORD *)v18 = 0LL;
      v18[8] = 0;
      v18 += 16;
      --v9;
    }
    while ( v9 );
  }
LABEL_24:
  operator delete(v8);
  return (unsigned int)v11;
}
