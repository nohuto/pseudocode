/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIJumpListItem@StartScreen@UI@5@_N@Z @ 0x180041A64
 * Callers:
 *     ?Append@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180041A50 (-Append@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpLi.c)
 *     ?InsertAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802A1080 (-InsertAt@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJump.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180041CB8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180041CD4 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     malloc_0 @ 0x1800B078F (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x180156F5C (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015E8AC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        __int64 a2,
        int (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 a4)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // r12
  unsigned int v5; // r13d
  int v7; // edi
  _DWORD *v8; // r14
  char v9; // r15
  _DWORD *v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edi
  unsigned int v14; // edi
  void *v15; // rcx
  void *v16; // rax
  _DWORD *v18; // rax
  Windows::Internal::Details::Git *v19; // rcx
  _DWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int8 v24; // [rsp+30h] [rbp-40h]
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h]
  __int64 v27; // [rsp+48h] [rbp-28h]
  _DWORD *v28; // [rsp+50h] [rbp-20h]
  __int128 v29; // [rsp+58h] [rbp-18h]
  char v30; // [rsp+C0h] [rbp+50h] BYREF
  char v31; // [rsp+C8h] [rbp+58h]

  v31 = a4;
  v27 = -2LL;
  v4 = a3;
  v5 = a2;
  v7 = 0;
  v8 = 0LL;
  *(_QWORD *)&v29 = 0LL;
  v9 = 0;
  BYTE8(v29) = 0;
  if ( a3 )
  {
    v25 = 0LL;
    if ( (**a3)(a3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v25) < 0 )
    {
      v18 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
      v20 = v18;
      v28 = v18;
      if ( v18 )
      {
        *v18 = 1;
        v18[1] = 0;
      }
      else
      {
        v20 = 0LL;
      }
      if ( v20 )
      {
        v7 = Windows::Internal::Details::Git::Acquire(v19);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *, _DWORD *))(*(_QWORD *)qword_1805D5550 + 24LL))(
                 qword_1805D5550,
                 v4,
                 &GUID_7adb6717_8b5d_4820_995b_9b418dbe48b0,
                 v20 + 1);
        if ( v7 < 0 )
        {
          XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(
            v20,
            v21,
            v22,
            v23);
        }
        else
        {
          v8 = v20;
          *(_QWORD *)&v29 = v20;
          v9 = 1;
          BYTE8(v29) = 1;
        }
      }
      else
      {
        v7 = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      if ( v7 < 0 )
      {
        v8 = 0LL;
        *(_QWORD *)&v29 = 0LL;
        v9 = 0;
        BYTE8(v29) = 0;
      }
    }
    else
    {
      v9 = 0;
      BYTE8(v29) = 0;
      v8 = v4;
      *(_QWORD *)&v29 = v4;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v4)[1])(v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
  }
  if ( v7 >= 0 )
  {
    v26 = a1 + 104;
    v10 = (_DWORD *)(a1 + 112);
    if ( *(_DWORD *)(a1 + 104) == 1 )
    {
      if ( !*v10 )
        *v10 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
    }
    if ( v31 )
      v5 = *(_DWORD *)(a1 + 72);
    v11 = *(_DWORD *)(a1 + 72);
    if ( v5 > v11 )
    {
      v7 = -2147483637;
LABEL_52:
      RoOriginateError((unsigned int)v7, 0LL);
      goto LABEL_21;
    }
    if ( v11 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v30, *(unsigned __int8 *)(a1 + 125), a1 + 128);
      v12 = *(_DWORD *)(a1 + 72);
      a3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*(unsigned int *)(a1 + 76);
      if ( v12 + 1 <= (unsigned int)a3 )
      {
        v14 = *(_DWORD *)(a1 + 76);
LABEL_18:
        if ( v5 >= v12
          || !memmove_s(
                (void *const)(*(_QWORD *)(a1 + 88) + 16LL * (v5 + 1)),
                16LL * (v14 - v5 - 1),
                (const void *const)(*(_QWORD *)(a1 + 88) + 16LL * v5),
                16LL * (v12 - v5)) )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v5) = v29;
          v8 = 0LL;
          *(_QWORD *)&v29 = 0LL;
          v9 = 0;
          BYTE8(v29) = 0;
          ++*(_DWORD *)(a1 + 72);
          ++*(_DWORD *)(a1 + 120);
          v7 = 0;
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v5), 8)) )
            ++*(_DWORD *)(a1 + 80);
          goto LABEL_21;
        }
        v7 = -2147418113;
        goto LABEL_52;
      }
      v13 = 1;
      if ( (int)a3 + 1 <= ((unsigned int)a3 >> 1) + (unsigned int)a3 )
        v13 = (unsigned int)a3 >> 1;
      v14 = (_DWORD)a3 + v13;
      v15 = *(void **)(a1 + 88);
      if ( v15 )
        v16 = realloc(v15, 16LL * v14);
      else
        v16 = malloc_0(16LL * v14);
      if ( v16 )
      {
        *(_QWORD *)(a1 + 88) = v16;
        *(_DWORD *)(a1 + 76) = v14;
        v12 = *(_DWORD *)(a1 + 72);
        goto LABEL_18;
      }
    }
    v7 = -2147024882;
LABEL_21:
    if ( a1 != -104 )
    {
      if ( *(_DWORD *)(a1 + 104) == 1 )
        *v10 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 112));
      v26 = 0LL;
    }
    if ( v7 >= 0 )
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
             v24,
             *(unsigned __int8 *)(a1 + 124),
             a1,
             1LL,
             v5);
  }
  if ( v9 )
  {
    XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(
      v8,
      a2,
      a3,
      a4);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  BYTE8(v29) = 0;
  *(_QWORD *)&v29 = 0LL;
  return (unsigned int)v7;
}
