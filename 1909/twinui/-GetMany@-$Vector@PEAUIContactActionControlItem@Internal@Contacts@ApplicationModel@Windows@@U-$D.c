/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801E2710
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
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155674 (--1-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D7E3C (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E3350 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5)
{
  unsigned __int64 v6; // rbx
  __int64 *v7; // rbp
  unsigned int v9; // esi
  unsigned int v10; // r14d
  __int64 *v11; // r13
  size_t v12; // rax
  char *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 *v18; // rbx
  unsigned int v19; // ebp
  __int64 v20; // rcx
  unsigned int v21; // ecx
  unsigned int v22; // r12d
  unsigned int v23; // edx
  __int64 *v24; // rbx
  __int64 *v25; // r15
  __int64 v26; // rbx
  char *v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rcx
  int v31; // [rsp+20h] [rbp-68h] BYREF
  RTL_SRWLOCK *v32; // [rsp+28h] [rbp-60h] BYREF
  __m128i v33[5]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+90h] [rbp+8h]

  v6 = a3;
  v7 = a4;
  v34 = 0;
  v31 = 0;
  v9 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v11 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read(&v32, (RTL_SRWLOCK *)(a1 + 120), &v31);
  if ( !*(_DWORD *)(a1 + 96) )
    goto LABEL_11;
  v12 = 16 * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
    v12 = -1LL;
  v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64 *)v13;
  if ( v13 )
    `vector constructor iterator'(
      v13,
      16LL,
      v6,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  else
    v11 = 0LL;
  if ( v11 )
  {
LABEL_11:
    v14 = v31;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 88);
    v16 = a2;
    v34 = v15;
    if ( a2 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v34;
      v16 = a2;
    }
    if ( v14 >= 0 && a3 )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        do
        {
          v17 = v10 + v16;
          if ( v17 >= v15 )
            break;
          v33[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v17);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IStringFeedbackItem>(
                  (__int64)&v11[2 * v10],
                  v33);
          if ( v14 < 0 )
            break;
          v15 = v34;
          ++v10;
          v16 = a2;
        }
        while ( v10 < a3 );
      }
      else
      {
        v18 = a4;
        v19 = v16;
        do
        {
          if ( v19 >= v15 )
            break;
          v14 = 0;
          v33[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v19);
          v20 = v33[0].m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v33[0], 8)) )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    v33[0].m128i_i64[0],
                    v18);
          }
          else
          {
            *v18 = v33[0].m128i_i64[0];
            if ( v20 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          }
          if ( v14 < 0 )
            break;
          v15 = v34;
          ++v9;
          ++v19;
          ++v18;
        }
        while ( v9 < a3 );
        v7 = a4;
      }
    }
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(&v32);
  if ( v14 < 0 )
  {
LABEL_44:
    if ( v9 )
    {
      v26 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v7++);
        --v26;
      }
      while ( v26 );
    }
    if ( v9 < v10 )
    {
      v27 = (char *)&v11[2 * v9];
      v28 = v10 - v9;
      do
      {
        v29 = *(_QWORD *)v27;
        if ( v27[8] )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v29);
        }
        else if ( v29 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        *(_QWORD *)v27 = 0LL;
        v27[8] = 0;
        v27 += 16;
        --v28;
      }
      while ( v28 );
    }
  }
  else
  {
    if ( v10 )
    {
      v21 = a3;
      v22 = 0;
      if ( a3 )
      {
        v23 = v34;
        v24 = v11;
        v25 = v7;
        while ( v22 + a2 < v23 )
        {
          *v25 = 0LL;
          v14 = 0;
          if ( *((_BYTE *)v24 + 8) )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    *v24,
                    v25);
            if ( v14 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(*v24);
              *v24 = 0LL;
              *((_BYTE *)v24 + 8) = 0;
            }
            v23 = v34;
            v21 = a3;
          }
          else
          {
            *v25 = *v24;
            *v24 = 0LL;
          }
          if ( v14 < 0 )
            goto LABEL_44;
          ++v9;
          ++v22;
          ++v25;
          v24 += 2;
          if ( v22 >= v21 )
            break;
        }
      }
    }
    *a5 = v9;
  }
  operator delete(v11);
  return (unsigned int)v14;
}
