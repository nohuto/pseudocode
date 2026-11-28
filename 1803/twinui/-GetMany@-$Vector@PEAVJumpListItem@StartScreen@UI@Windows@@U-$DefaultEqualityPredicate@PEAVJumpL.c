/*
 * XREFs of ?GetMany@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x1802137B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180008B8C (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@1@V231@@Z @ 0x180019894 (--$Construct@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$Gi.c)
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18001B068 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJu.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A11E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1802148BC (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180215434 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetMany(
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
  char *v22; // rbx
  _QWORD *v23; // r14
  unsigned int v24; // ecx
  __int64 v25; // rbx
  __int64 *v26; // r14
  char *v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rcx
  char *v31; // [rsp+20h] [rbp-38h]
  __m128i v32; // [rsp+30h] [rbp-28h] BYREF
  RTL_SRWLOCK *v33; // [rsp+40h] [rbp-18h] BYREF
  int v34; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v35; // [rsp+A8h] [rbp+50h]
  unsigned int v36; // [rsp+B0h] [rbp+58h]
  _QWORD *v37; // [rsp+B8h] [rbp+60h]

  v37 = a4;
  v35 = a2;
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
  XWinRT::SerializingLockPolicy::Read((__int64)&v33, (RTL_SRWLOCK *)(a1 + 104), &v34);
  if ( !*(_DWORD *)(a1 + 80) )
    goto LABEL_11;
  v11 = 16 * v9;
  if ( !is_mul_ok(v9, 0x10uLL) )
    v11 = -1LL;
  v12 = (char *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v12;
  v31 = v12;
  v32.m128i_i64[0] = (__int64)v12;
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
            v32 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v16);
            v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::UI::StartScreen::IJumpListItem>(
                    (__int64)&v10[16 * v8],
                    &v32);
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
          v32 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v17);
          v13 = 0;
          v19 = v32.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v32, 8)) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
                    v32.m128i_i64[0],
                    v18);
          }
          else
          {
            *v18 = v32.m128i_i64[0];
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
  if ( v33 )
  {
    v20 = v33 + 1;
    if ( LODWORD(v33->Ptr) == 1 )
      --LODWORD(v20->Ptr);
    else
      ReleaseSRWLockShared(v20);
    v33 = 0LL;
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
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(v26++);
        --v25;
      }
      while ( v25 );
    }
    if ( v7 < v8 )
    {
      v27 = &v31[16 * v7];
      v28 = v8 - v7;
      do
      {
        v29 = *(_QWORD *)v27;
        if ( v27[8] )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v29);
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
          if ( v22[8] )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v22,
                    v23);
            if ( v13 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(*(_QWORD *)v22);
              v22[8] = 0;
              *(_QWORD *)v22 = 0LL;
            }
            v24 = v36;
          }
          else
          {
            *v23 = *(_QWORD *)v22;
            *(_QWORD *)v22 = 0LL;
          }
          if ( v13 < 0 )
            goto LABEL_49;
          ++v7;
          ++v21;
          ++v23;
          v22 += 16;
          if ( v21 >= a3 )
            break;
        }
      }
    }
    *a5 = v7;
  }
  operator delete(v31);
  return (unsigned int)v13;
}
