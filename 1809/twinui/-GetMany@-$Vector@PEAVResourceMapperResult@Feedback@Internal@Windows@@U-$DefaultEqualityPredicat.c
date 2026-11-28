/*
 * XREFs of ?GetMany@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIResourceMapperResult@Feedback@25@PEAI@Z @ 0x180229390
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052E80 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x18012FC1C (--$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SA.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180141674 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180141BBC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180229E98 (-Localize@ReferencedGitCookie@-$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned int v7; // esi
  unsigned int v8; // r15d
  unsigned __int64 v9; // rbx
  char *v10; // r14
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
  __int64 *v22; // rbx
  __int64 *v23; // r14
  unsigned int v24; // ecx
  __int64 v25; // rbx
  __int64 *v26; // r14
  char *v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 *v31; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v32[3]; // [rsp+28h] [rbp-30h] BYREF
  __m128i v33; // [rsp+40h] [rbp-18h] BYREF
  int v34; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v35; // [rsp+A8h] [rbp+50h]
  unsigned int v36; // [rsp+B0h] [rbp+58h]
  _QWORD *v37; // [rsp+B8h] [rbp+60h]

  v37 = a4;
  v35 = a2;
  v32[1] = (RTL_SRWLOCK *)-2LL;
  v7 = 0;
  v8 = 0;
  v36 = 0;
  v34 = 0;
  v9 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = 0LL;
  v31 = 0LL;
  XWinRT::SerializingLockPolicy::Read(v32, (RTL_SRWLOCK *)(a1 + 104), &v34);
  if ( !*(_DWORD *)(a1 + 80) )
    goto LABEL_11;
  v11 = 16 * v9;
  if ( !is_mul_ok(v9, 0x10uLL) )
    v11 = -1LL;
  v12 = (char *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v12;
  v31 = (__int64 *)v12;
  v33.m128i_i64[0] = (__int64)v12;
  if ( v12 )
  {
    `vector constructor iterator'(
      v12,
      16LL,
      v9,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  }
  else
  {
    v10 = 0LL;
    v31 = 0LL;
  }
  if ( v10 )
  {
LABEL_11:
    v13 = v34;
  }
  else
  {
    v13 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v13 >= 0 )
  {
    v14 = *(_DWORD *)(a1 + 72);
    v36 = v14;
    v15 = v35;
    if ( v35 > v14 )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v14 = v36;
      v15 = v35;
    }
    if ( v13 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 80) )
      {
        if ( a3 )
        {
          do
          {
            v16 = v8 + v15;
            if ( v16 >= v14 )
              break;
            v33 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v16);
            v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IStringFeedbackItem>(
                    (__int64)&v10[16 * v8],
                    &v33);
            if ( v13 < 0 )
              break;
            ++v8;
            v14 = v36;
            v15 = v35;
          }
          while ( v8 < a3 );
        }
      }
      else if ( a3 )
      {
        v17 = v15;
        v18 = v37;
        do
        {
          if ( v17 >= v14 )
            break;
          v33 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v17);
          v13 = 0;
          v19 = v33.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v33, 8)) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie::Localize(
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
          ++v7;
          ++v17;
          ++v18;
          v14 = v36;
        }
        while ( v7 < a3 );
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
    if ( v7 )
    {
      v25 = v7;
      v26 = v37;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v26++);
        --v25;
      }
      while ( v25 );
    }
    if ( v7 < v8 )
    {
      v27 = (char *)&v31[2 * v7];
      v28 = v8 - v7;
      do
      {
        v29 = *(_QWORD *)v27;
        if ( v27[8] )
        {
          XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v29);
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
    if ( v8 )
    {
      v21 = 0;
      if ( a3 )
      {
        v22 = v31;
        v23 = v37;
        v24 = v36;
        while ( v21 + v35 < v24 )
        {
          *v23 = 0LL;
          v13 = 0;
          if ( *((_BYTE *)v22 + 8) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie::Localize(
                    *v22,
                    v23);
            if ( v13 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(*v22);
              *((_BYTE *)v22 + 8) = 0;
              *v22 = 0LL;
            }
            v24 = v36;
          }
          else
          {
            *v23 = *v22;
            *v22 = 0LL;
          }
          if ( v13 < 0 )
            goto LABEL_49;
          ++v7;
          ++v21;
          ++v23;
          v22 += 2;
          if ( v21 >= a3 )
            break;
        }
      }
    }
    *a5 = v7;
  }
  operator delete[](v31);
  return (unsigned int)v13;
}
