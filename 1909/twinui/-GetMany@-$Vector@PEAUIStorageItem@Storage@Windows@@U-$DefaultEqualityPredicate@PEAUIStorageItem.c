/*
 * XREFs of ?GetMany@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageItem@Storage@5@PEAI@Z @ 0x18015A080
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004E5A0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800ACF28 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x180150EA4 (--$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SA.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18015D7B0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QE.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015E8AC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned int v7; // esi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rbx
  char *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  size_t v14; // rax
  char *v15; // rax
  int v16; // edi
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // r14d
  _QWORD *v21; // rbx
  __int64 v22; // rcx
  unsigned int v23; // r13d
  char *v24; // rbx
  _QWORD *v25; // r14
  unsigned int v26; // ecx
  __int64 v27; // rbx
  __int64 *v28; // r14
  char *v29; // rbx
  __int64 v30; // rsi
  __int64 v31; // rcx
  char *v33; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v34[3]; // [rsp+28h] [rbp-30h] BYREF
  __m128i v35; // [rsp+40h] [rbp-18h] BYREF
  int v36; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v37; // [rsp+A8h] [rbp+50h]
  unsigned int v38; // [rsp+B0h] [rbp+58h]
  _QWORD *v39; // [rsp+B8h] [rbp+60h]

  v39 = a4;
  v37 = a2;
  v34[1] = (RTL_SRWLOCK *)-2LL;
  v7 = 0;
  v8 = 0;
  v38 = 0;
  v36 = 0;
  v9 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = 0LL;
  v33 = 0LL;
  XWinRT::SerializingLockPolicy::Read(v34, (RTL_SRWLOCK *)(a1 + 104), &v36);
  if ( !*(_DWORD *)(a1 + 80) )
    goto LABEL_11;
  v14 = 16 * v9;
  if ( !is_mul_ok(v9, 0x10uLL) )
    v14 = -1LL;
  v15 = (char *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v15;
  v33 = v15;
  v35.m128i_i64[0] = (__int64)v15;
  if ( v15 )
  {
    `vector constructor iterator'(
      v15,
      16LL,
      v9,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  }
  else
  {
    v10 = 0LL;
    v33 = 0LL;
  }
  if ( v10 )
  {
LABEL_11:
    v16 = v36;
  }
  else
  {
    v16 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v16 >= 0 )
  {
    v17 = *(_DWORD *)(a1 + 72);
    v38 = v17;
    v18 = v37;
    if ( v37 > v17 )
    {
      v16 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v17 = v38;
      v18 = v37;
    }
    if ( v16 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 80) )
      {
        if ( a3 )
        {
          do
          {
            v19 = v8 + v18;
            if ( v19 >= v17 )
              break;
            v35 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v19);
            v16 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IStringFeedbackItem>(
                    (__int64)&v10[16 * v8],
                    &v35);
            if ( v16 < 0 )
              break;
            ++v8;
            v17 = v38;
            v18 = v37;
          }
          while ( v8 < a3 );
        }
      }
      else if ( a3 )
      {
        v20 = v18;
        v21 = v39;
        do
        {
          if ( v20 >= v17 )
            break;
          v35 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v20);
          v16 = 0;
          v22 = v35.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v35, 8)) )
          {
            v16 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(
                    v35.m128i_i64[0],
                    v21);
          }
          else
          {
            *v21 = v35.m128i_i64[0];
            if ( v22 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          }
          if ( v16 < 0 )
            break;
          ++v7;
          ++v20;
          ++v21;
          v17 = v38;
        }
        while ( v7 < a3 );
      }
    }
  }
  if ( v34[0] )
  {
    if ( v34[0]->Ptr == (PVOID)1 )
      --LODWORD(v34[0][1].Ptr);
    else
      ReleaseSRWLockShared(v34[0] + 1);
    v34[0] = 0LL;
  }
  if ( v16 < 0 )
  {
LABEL_49:
    if ( v7 )
    {
      v27 = v7;
      v28 = v39;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v28++);
        --v27;
      }
      while ( v27 );
    }
    if ( v7 < v8 )
    {
      v29 = &v33[16 * v7];
      v30 = v8 - v7;
      do
      {
        v31 = *(_QWORD *)v29;
        if ( v29[8] )
        {
          XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(
            v31,
            v11,
            v12,
            v13);
        }
        else if ( v31 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v29[8] = 0;
        *(_QWORD *)v29 = 0LL;
        v29 += 16;
        --v30;
      }
      while ( v30 );
    }
  }
  else
  {
    if ( v8 )
    {
      v23 = 0;
      if ( a3 )
      {
        v24 = v33;
        v25 = v39;
        v26 = v38;
        while ( v23 + v37 < v26 )
        {
          *v25 = 0LL;
          v16 = 0;
          if ( v24[8] )
          {
            v16 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v24,
                    v25);
            if ( v16 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(
                *(_QWORD *)v24,
                v11,
                v12,
                v13);
              v24[8] = 0;
              *(_QWORD *)v24 = 0LL;
            }
            v26 = v38;
          }
          else
          {
            *v25 = *(_QWORD *)v24;
            *(_QWORD *)v24 = 0LL;
          }
          if ( v16 < 0 )
            goto LABEL_49;
          ++v7;
          ++v23;
          ++v25;
          v24 += 16;
          if ( v23 >= a3 )
            break;
        }
      }
    }
    *a5 = v7;
  }
  operator delete[](v33);
  return (unsigned int)v16;
}
