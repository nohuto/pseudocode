/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIJumpListItem@StartScreen@UI@5@_N@Z @ 0x180006A24
 * Callers:
 *     ?Append@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180006A10 (-Append@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpLi.c)
 *     ?InsertAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180283B40 (-InsertAt@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJump.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x180006BF4 (-Initialize@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJu.c)
 *     ?ResizeStorage@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180006C90 (-ResizeStorage@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800922C4 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180094140 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180141BBC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  _DWORD *v6; // rbx
  int v7; // eax
  int v8; // esi
  char v9; // r12
  __int64 v10; // r14
  _DWORD *v11; // r15
  unsigned int v12; // eax
  unsigned int v13; // r9d
  int v14; // edx
  unsigned int v15; // eax
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 v18; // [rsp+A0h] [rbp+50h] BYREF
  char v19; // [rsp+A8h] [rbp+58h]

  v19 = a4;
  v6 = 0LL;
  *(_QWORD *)&v17 = 0LL;
  BYTE8(v17) = 0;
  v7 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Initialize(&v17, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 0LL;
    *(_QWORD *)&v17 = 0LL;
    v9 = 0;
    BYTE8(v17) = 0;
  }
  else
  {
    v9 = BYTE8(v17);
    v10 = v17;
  }
  if ( v7 >= 0 )
  {
    v6 = (_DWORD *)(a1 + 104);
    v11 = (_DWORD *)(a1 + 112);
    if ( *(_DWORD *)(a1 + 104) == 1 )
    {
      if ( !*v11 )
        *v11 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
    }
    v12 = *(_DWORD *)(a1 + 72);
    if ( v19 )
      a2 = *(_DWORD *)(a1 + 72);
    if ( a2 > v12 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    else if ( v12 >= 0x7FFFFFFF )
    {
      v8 = -2147024882;
    }
    else
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v18, *(unsigned __int8 *)(a1 + 125), a1 + 128);
      v8 = 0;
      v13 = *(_DWORD *)(a1 + 76);
      if ( *(_DWORD *)(a1 + 72) + 1 <= v13 )
        goto LABEL_14;
      v14 = 1;
      if ( v13 + 1 <= (v13 >> 1) + v13 )
        v14 = v13 >> 1;
      v8 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ResizeStorage(
             a1,
             v13 + v14);
      if ( v8 >= 0 )
      {
LABEL_14:
        v15 = *(_DWORD *)(a1 + 72);
        if ( a2 < v15
          && memmove_s(
               (void *const)(*(_QWORD *)(a1 + 88) + 16LL * (a2 + 1)),
               16LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
               (const void *const)(*(_QWORD *)(a1 + 88) + 16LL * a2),
               16LL * (v15 - a2)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        if ( v8 >= 0 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 88) + 16LL * a2) = v17;
          v10 = 0LL;
          *(_QWORD *)&v17 = 0LL;
          v9 = 0;
          BYTE8(v17) = 0;
          ++*(_DWORD *)(a1 + 72);
          ++*(_DWORD *)(a1 + 120);
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * a2), 8)) )
            ++*(_DWORD *)(a1 + 80);
        }
      }
    }
    if ( a1 != -104 )
    {
      if ( *v6 == 1 )
        *v11 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 112));
      v6 = 0LL;
    }
    if ( v8 >= 0 )
      v8 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
             v18,
             *(unsigned __int8 *)(a1 + 124),
             a1,
             1LL,
             a2);
  }
  if ( v9 )
  {
    XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  BYTE8(v17) = (_BYTE)v6;
  *(_QWORD *)&v17 = v6;
  return (unsigned int)v8;
}
