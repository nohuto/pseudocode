/*
 * XREFs of ?GetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18006ECE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015E8AC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1802A1124 (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // r12
  __int64 v6; // rdi
  char v7; // r13
  __int64 v8; // rbp
  _DWORD *v9; // rbx
  RTL_SRWLOCK *v10; // r14
  __int64 v11; // rax
  int v12; // esi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __m128i v17; // [rsp+30h] [rbp-38h]
  _DWORD *v18; // [rsp+70h] [rbp+8h]

  v4 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = a1 + 104;
  v9 = (_DWORD *)(a1 + 104);
  v18 = (_DWORD *)(a1 + 104);
  v10 = (RTL_SRWLOCK *)(a1 + 112);
  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    if ( SLODWORD(v10->Ptr) >= 0 )
      ++LODWORD(v10->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 112));
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 72) )
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    if ( *a3 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
      *a3 = 0LL;
    }
    v11 = *(_QWORD *)(a1 + 88);
    v17 = *(__m128i *)(v11 + 16 * v4);
    v7 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 8));
    v6 = *(_QWORD *)(v11 + 16 * v4);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v17.m128i_i64[0]);
      v9 = v18;
    }
    else if ( v17.m128i_i64[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17.m128i_i64[0] + 8LL))(v17.m128i_i64[0]);
    }
    v12 = 0;
  }
  if ( v8 )
  {
    if ( *v9 == 1 )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v12 >= 0 )
  {
    *a3 = 0LL;
    v12 = 0;
    if ( v7 )
    {
      v12 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
              v6,
              a3);
      if ( v12 >= 0 )
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(
          v6,
          v14,
          v15,
          v16);
    }
    else
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v12;
}
