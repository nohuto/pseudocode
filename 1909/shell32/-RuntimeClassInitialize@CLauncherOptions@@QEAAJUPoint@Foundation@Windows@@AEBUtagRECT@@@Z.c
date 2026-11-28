/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x180271138
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUILauncherOptions@System@Windows@@AEAUPoint@Foundation@5@AEAUtagRECT@@@Z @ 0x18026D5E0 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B5AB0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B5AC4 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18026D23C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$As@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026D344 (--$As@U-$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WR.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026D59C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1802712B8 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *a1, __int64 a2, __int128 *a3)
{
  __m128 v4; // xmm6
  __m128 v6; // xmm7
  const unsigned __int16 *v7; // rdx
  int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rbx
  RTL_SRWLOCK *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 Ptr; // [rsp+28h] [rbp-29h] BYREF
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-21h] BYREF
  HSTRING string; // [rsp+38h] [rbp-19h] BYREF
  __int64 v19; // [rsp+58h] [rbp+7h] BYREF
  __int64 v20; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+68h] [rbp+17h] BYREF

  v19 = a2;
  v4 = (__m128)(unsigned int)a2;
  v6 = (__m128)HIDWORD(a2);
  v8 = CLauncherOptions::RuntimeClassInitialize(a1);
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v7);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           *v9,
           &v19);
    if ( v8 >= 0 )
    {
      v20 = 0LL;
      v10 = v19;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v10 + 184LL))(
             v10,
             _mm_unpacklo_ps(v4, v6).m128_u64[0],
             &v20);
      if ( v8 >= 0 )
      {
        v21 = 0LL;
        v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IReference<Windows::Foundation::Point>>(
               &v20,
               &v21);
        if ( v8 >= 0 )
        {
          v11 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 31);
          v12 = v21;
          wil::srwlock::lock_exclusive(v11 + 16, &v17);
          if ( v11[10].Ptr != (PVOID)v12 )
          {
            Ptr = v12;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&Ptr);
            Ptr = (__int64)v11[10].Ptr;
            v11[10].Ptr = (PVOID)v12;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&Ptr);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
          v13 = *((_QWORD *)a1 + 31);
          v14 = *a3;
          *(_DWORD *)(v13 + 116) = 0;
          v8 = 0;
          *(_OWORD *)(v13 + 100) = v14;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  }
  return (unsigned int)v8;
}
