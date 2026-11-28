/*
 * XREFs of ?Initialize@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z @ 0x180217B4C
 * Callers:
 *     ??$?0PEAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIUnknown@@PEAJ@Z @ 0x180215C08 (--$-0PEAUIUnknown@@@-$AutoValue@V-$GitStorageType@UIUnknown@@@detail@XWinRT@@U-$DefaultLifetimeT.c)
 *     ?ReplaceAll@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x180218260 (-ReplaceAll@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801387D8 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180141BBC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::detail::GitStorageType<IUnknown>::Initialize(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _DWORD *v6; // rax
  Windows::Internal::Details::Git *v7; // rcx
  __int64 v8; // rdi
  int v9; // esi
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp+18h]

  v4 = 0;
  if ( !a2 )
    return 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v10) < 0 )
  {
    v6 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (__int64)v6;
    v11 = v6;
    if ( v6 )
    {
      *v6 = 1;
      v6[1] = 0;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = Windows::Internal::Details::Git::Acquire(v7);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)qword_1805AD420 + 24LL))(
               qword_1805AD420,
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               v8 + 4);
      if ( v9 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v8);
      }
      else
      {
        *(_QWORD *)a1 = v8;
        *(_BYTE *)(a1 + 8) = 1;
      }
    }
    else
    {
      v9 = -2147024882;
    }
    v4 = v9;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_QWORD *)a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v4;
}
