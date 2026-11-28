/*
 * XREFs of ?Lookup@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180033340
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1800329E0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x180033528 (--RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015E8AC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1802A10EC (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Lookup(
        __int64 a1,
        HSTRING a2,
        __int64 *a3)
{
  int v6; // edi
  __int64 v7; // r14
  _DWORD *v8; // rbx
  bool v9; // zf
  RTL_SRWLOCK *v10; // r15
  PCWSTR StringRawBuffer; // r8
  unsigned int v12; // r12d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  __int64 i; // rsi
  char v17; // si
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  UINT32 length; // [rsp+20h] [rbp-58h] BYREF
  _DWORD *v23; // [rsp+28h] [rbp-50h]
  __m128i v24; // [rsp+30h] [rbp-48h]
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  int v26; // [rsp+98h] [rbp+20h]

  if ( *(_BYTE *)(a1 + 184) )
  {
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  LOBYTE(v26) = 0;
  v7 = 0LL;
  if ( v6 < 0 )
  {
LABEL_33:
    *a3 = 0LL;
    return (unsigned int)v6;
  }
  v8 = (_DWORD *)(a1 + 160);
  v9 = *(_DWORD *)(a1 + 160) == 1;
  v10 = (RTL_SRWLOCK *)(a1 + 168);
  v23 = (_DWORD *)(a1 + 160);
  if ( v9 )
  {
    if ( SLODWORD(v10->Ptr) >= 0 )
      ++LODWORD(v10->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  v12 = -2128831035;
  v13 = 0LL;
  v14 = 2LL * length;
  if ( v14 )
  {
    do
    {
      v19 = *((unsigned __int8 *)StringRawBuffer + v13++);
      v12 = 16777619 * (v12 ^ v19);
    }
    while ( v13 < v14 );
  }
  v15 = *(_QWORD *)(a1 + 80);
  if ( v15 )
  {
    v14 = v12 % *(_DWORD *)(a1 + 96);
    for ( i = *(_QWORD *)(v15 + 8 * v14); i; i = *(_QWORD *)(i + 24) )
    {
      if ( *(_DWORD *)(i + 32) == v12 )
      {
        v6 = XWinRT::StringEquals::operator()(v13, *(_QWORD *)i, a2, &v25);
        if ( v6 < 0 )
        {
          i = v25;
          goto LABEL_14;
        }
        if ( (_BYTE)v25 )
          goto LABEL_13;
      }
    }
  }
  i = 0LL;
LABEL_13:
  v6 = 0;
LABEL_14:
  if ( v6 >= 0 )
    v6 = 0;
  if ( v6 < 0 )
    goto LABEL_32;
  if ( !i )
  {
    v6 = -2147483637;
LABEL_32:
    v17 = v26;
    goto LABEL_22;
  }
  v24 = *(__m128i *)(i + 8);
  v7 = v24.m128i_i64[0];
  v17 = _mm_cvtsi128_si32(_mm_srli_si128(v24, 8));
  if ( v17 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v24.m128i_i64[0]);
    v8 = v23;
  }
  else if ( v24.m128i_i64[0] )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD))(*(_QWORD *)v24.m128i_i64[0] + 8LL))(
      v24.m128i_i64[0],
      v14,
      v15,
      0LL);
  }
  v6 = 0;
LABEL_22:
  if ( v8 )
  {
    if ( *v8 == 1 )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v6 < 0 )
    goto LABEL_33;
  *a3 = 0LL;
  v6 = 0;
  if ( v17 )
  {
    v6 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v7, a3, v15, 0LL);
    if ( v6 >= 0 )
      XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(
        v7,
        v20,
        v21,
        0LL);
  }
  else
  {
    *a3 = v7;
  }
  if ( v6 < 0 )
    goto LABEL_33;
  return (unsigned int)v6;
}
