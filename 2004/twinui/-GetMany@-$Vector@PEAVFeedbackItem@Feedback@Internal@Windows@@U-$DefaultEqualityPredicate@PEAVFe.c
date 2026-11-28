/*
 * XREFs of ?GetMany@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIFeedbackItem@Feedback@25@PEAI@Z @ 0x180218720
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800530CC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1800852DC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800B45E8 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x1801B4E18 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x180219584 (-Localize@ReferencedGitCookie@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180219B3C (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  _QWORD *v5; // r14
  unsigned __int64 v7; // rbx
  unsigned int v8; // esi
  unsigned int v9; // r15d
  char *v10; // r13
  size_t v11; // rax
  char *v12; // rax
  int v13; // edi
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r14d
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  RTL_SRWLOCK *v20; // rcx
  unsigned int v21; // r12d
  unsigned int v22; // ecx
  char *v23; // rbx
  unsigned int v24; // edx
  __int64 v25; // rbx
  __int64 *v26; // r14
  char *v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rcx
  int v31; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v32[3]; // [rsp+28h] [rbp-30h] BYREF
  __m128i v33; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v34; // [rsp+A0h] [rbp+48h]

  v32[1] = (RTL_SRWLOCK *)-2LL;
  v5 = a4;
  v7 = a3;
  v8 = 0;
  v9 = 0;
  v34 = 0;
  v31 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = 0LL;
  XWinRT::SerializingLockPolicy::Read(v32, (RTL_SRWLOCK *)(a1 + 104), &v31);
  if ( !*(_DWORD *)(a1 + 80) )
    goto LABEL_11;
  v11 = 16 * v7;
  if ( !is_mul_ok(v7, 0x10uLL) )
    v11 = -1LL;
  v12 = (char *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v12;
  v33.m128i_i64[0] = (__int64)v12;
  if ( v12 )
    `vector constructor iterator'(
      v12,
      16LL,
      v7,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  else
    v10 = 0LL;
  if ( v10 )
  {
LABEL_11:
    v13 = v31;
  }
  else
  {
    v13 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v13 >= 0 )
  {
    v14 = *(_DWORD *)(a1 + 72);
    v34 = v14;
    v15 = a2;
    if ( a2 > v14 )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v14 = v34;
      v15 = a2;
    }
    if ( v13 >= 0 && (_DWORD)v7 )
    {
      if ( *(_DWORD *)(a1 + 80) )
      {
        do
        {
          v16 = v9 + v15;
          if ( v16 >= v14 )
            break;
          v33 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v16);
          v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
                  (__int64)&v10[16 * v9],
                  &v33);
          if ( v13 < 0 )
            break;
          ++v9;
          v14 = v34;
          v15 = a2;
        }
        while ( v9 < a3 );
      }
      else
      {
        v17 = v15;
        v18 = a4;
        do
        {
          if ( v17 >= v14 )
            break;
          v33 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v17);
          v13 = 0;
          v19 = v33.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v33, 8)) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Localize(
                    v33.m128i_i64[0],
                    v18);
          }
          else
          {
            *v18 = v33.m128i_i64[0];
            if ( v19 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
          }
          if ( v13 < 0 )
            break;
          ++v8;
          ++v17;
          ++v18;
          v14 = v34;
        }
        while ( v8 < a3 );
        v5 = a4;
      }
    }
  }
  if ( v32[0] )
  {
    v20 = v32[0] + 1;
    if ( v32[0]->Ptr == (PVOID)1 )
      --LODWORD(v20->Ptr);
    else
      ReleaseSRWLockShared(v20);
    v32[0] = 0LL;
  }
  if ( v13 < 0 )
  {
LABEL_49:
    if ( v8 )
    {
      v25 = v8;
      v26 = a4;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v26++);
        --v25;
      }
      while ( v25 );
    }
    if ( v8 < v9 )
    {
      v27 = &v10[16 * v8];
      v28 = v9 - v8;
      do
      {
        v29 = *(_QWORD *)v27;
        if ( v27[8] )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v29);
        }
        else if ( v29 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v27[8] = 0;
        *(_QWORD *)v27 = 0LL;
        v27 += 16;
        --v28;
      }
      while ( v28 );
    }
  }
  else
  {
    if ( v9 )
    {
      v21 = 0;
      v22 = a3;
      if ( a3 )
      {
        v23 = v10;
        v24 = v34;
        while ( v21 + a2 < v24 )
        {
          *v5 = 0LL;
          v13 = 0;
          if ( v23[8] )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v23,
                    v5);
            if ( v13 >= 0 )
            {
              XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(*(_QWORD *)v23);
              v23[8] = 0;
              *(_QWORD *)v23 = 0LL;
            }
            v24 = v34;
            v22 = a3;
          }
          else
          {
            *v5 = *(_QWORD *)v23;
            *(_QWORD *)v23 = 0LL;
          }
          if ( v13 < 0 )
            goto LABEL_49;
          ++v8;
          ++v21;
          ++v5;
          v23 += 16;
          if ( v21 >= v22 )
            break;
        }
      }
    }
    *a5 = v8;
  }
  operator delete[](v10);
  return (unsigned int)v13;
}
