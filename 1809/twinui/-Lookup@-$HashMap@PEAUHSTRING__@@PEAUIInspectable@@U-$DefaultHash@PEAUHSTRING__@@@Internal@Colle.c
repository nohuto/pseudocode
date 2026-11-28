/*
 * XREFs of ?Lookup@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800180A0
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1800177C0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetNode@?$XHashMap@PEAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@AEBAJAEBQEAUHSTRING__@@AEAI1AEAPEAVCNode@12@PEAPEAV412@@Z @ 0x1800181E4 (-GetNode@-$XHashMap@PEAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@-.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180141BBC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180283BAC (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Lookup(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int Node; // edi
  __int64 v6; // rsi
  char v7; // r12
  _DWORD *v8; // rbx
  bool v9; // zf
  int *v10; // r14
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v14; // [rsp+38h] [rbp-28h]
  _BYTE v15[16]; // [rsp+40h] [rbp-20h] BYREF
  __m128i v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF
  char v19; // [rsp+B8h] [rbp+58h] BYREF

  v18 = a2;
  if ( *(_BYTE *)(a1 + 184) )
  {
    Node = 0;
  }
  else
  {
    Node = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  v6 = 0LL;
  v7 = 0;
  if ( Node < 0 )
    goto LABEL_23;
  v8 = (_DWORD *)(a1 + 160);
  v9 = *(_DWORD *)(a1 + 160) == 1;
  v10 = (int *)(a1 + 168);
  v14 = (_DWORD *)(a1 + 160);
  if ( v9 )
  {
    if ( *v10 >= 0 )
      ++*v10;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  }
  Node = XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable>>>::GetNode(
           (int)a1 + 72,
           (unsigned int)&v18,
           (unsigned int)&v19,
           (unsigned int)&v17,
           (__int64)v15,
           (__int64)&v13);
  if ( Node < 0 )
  {
    v11 = v17;
  }
  else
  {
    v11 = v13;
    Node = 0;
  }
  if ( Node >= 0 )
  {
    if ( v11 )
    {
      v16 = *(__m128i *)(v11 + 8);
      v6 = v16.m128i_i64[0];
      v7 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
      if ( v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v16.m128i_i64[0]);
        v8 = v14;
      }
      else if ( v16.m128i_i64[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16.m128i_i64[0] + 8LL))(v16.m128i_i64[0]);
      }
      Node = 0;
    }
    else
    {
      Node = -2147483637;
    }
  }
  if ( v8 )
  {
    if ( *v8 == 1 )
      --*v10;
    else
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 168));
  }
  if ( Node < 0 )
    goto LABEL_23;
  *a3 = 0LL;
  Node = 0;
  if ( v7 )
  {
    Node = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v6, a3);
    if ( Node >= 0 )
      XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v6);
  }
  else
  {
    *a3 = v6;
  }
  if ( Node < 0 )
LABEL_23:
    *a3 = 0LL;
  return (unsigned int)Node;
}
