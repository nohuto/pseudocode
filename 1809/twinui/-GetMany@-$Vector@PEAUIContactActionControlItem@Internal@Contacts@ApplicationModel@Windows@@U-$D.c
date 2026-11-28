/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801C4390
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052E80 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180136708 (--1-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180141674 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@1@V231@@Z @ 0x1801B53AC (--$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLi.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801B9A4C (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801C4FD0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  __int64 *v6; // r15
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r14d
  __int64 *v11; // r13
  size_t v12; // rax
  char *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  _QWORD *v18; // rbx
  unsigned int v19; // r15d
  __int64 v20; // rcx
  unsigned int v21; // r12d
  unsigned int v22; // ecx
  __int64 *v23; // rbx
  __int64 *v24; // rbp
  __int64 v25; // rbx
  char *v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rcx
  RTL_SRWLOCK *v30[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i v31[5]; // [rsp+30h] [rbp-58h] BYREF
  int v32; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+98h] [rbp+10h]
  unsigned int v34; // [rsp+A0h] [rbp+18h]
  _QWORD *v35; // [rsp+A8h] [rbp+20h]

  v35 = a4;
  v33 = a2;
  v34 = 0;
  v6 = a4;
  v32 = 0;
  v8 = a3;
  v9 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v11 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read(v30, (RTL_SRWLOCK *)(a1 + 120), &v32);
  if ( !*(_DWORD *)(a1 + 96) )
    goto LABEL_11;
  v12 = 16 * v8;
  if ( !is_mul_ok(v8, 0x10uLL) )
    v12 = -1LL;
  v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64 *)v13;
  if ( v13 )
    `vector constructor iterator'(
      v13,
      16LL,
      v8,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  else
    v11 = 0LL;
  if ( v11 )
  {
LABEL_11:
    v14 = v32;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 88);
    v16 = v33;
    v34 = v15;
    if ( v33 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v34;
      v16 = v33;
    }
    if ( v14 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        if ( a3 )
        {
          do
          {
            v17 = v10 + v16;
            if ( v17 >= v15 )
              break;
            v31[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v17);
            v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(
                    (__int64)&v11[2 * v10],
                    v31);
            if ( v14 < 0 )
              break;
            v15 = v34;
            ++v10;
            v16 = v33;
          }
          while ( v10 < a3 );
        }
      }
      else if ( a3 )
      {
        v18 = v35;
        v19 = v16;
        do
        {
          if ( v19 >= v15 )
            break;
          v14 = 0;
          v31[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v19);
          v20 = v31[0].m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v31[0], 8)) )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    v31[0].m128i_i64[0],
                    v18);
          }
          else
          {
            *v18 = v31[0].m128i_i64[0];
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
        v6 = v35;
      }
    }
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(v30);
  if ( v14 < 0 )
  {
LABEL_45:
    if ( v9 )
    {
      v24 = v35;
      v25 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v24++);
        --v25;
      }
      while ( v25 );
    }
    if ( v9 < v10 )
    {
      v26 = (char *)&v11[2 * v9];
      v27 = v10 - v9;
      do
      {
        v28 = *(_QWORD *)v26;
        if ( v26[8] )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v28);
        }
        else if ( v28 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        *(_QWORD *)v26 = 0LL;
        v26[8] = 0;
        v26 += 16;
        --v27;
      }
      while ( v27 );
    }
  }
  else
  {
    if ( v10 )
    {
      v21 = 0;
      if ( a3 )
      {
        v22 = v34;
        v23 = v11;
        while ( v21 + v33 < v22 )
        {
          *v6 = 0LL;
          v14 = 0;
          if ( *((_BYTE *)v23 + 8) )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    *v23,
                    v6);
            if ( v14 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(*v23);
              *v23 = 0LL;
              *((_BYTE *)v23 + 8) = 0;
            }
            v22 = v34;
          }
          else
          {
            *v6 = *v23;
            *v23 = 0LL;
          }
          if ( v14 < 0 )
            goto LABEL_45;
          ++v9;
          ++v21;
          ++v6;
          v23 += 2;
          if ( v21 >= a3 )
            break;
        }
      }
    }
    *a5 = v9;
  }
  operator delete(v11);
  return (unsigned int)v14;
}
