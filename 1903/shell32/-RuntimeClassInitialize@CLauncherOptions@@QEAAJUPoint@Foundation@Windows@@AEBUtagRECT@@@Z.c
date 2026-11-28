/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x180271A28
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUILauncherOptions@System@Windows@@AEAUPoint@Foundation@5@AEAUtagRECT@@@Z @ 0x18026DF30 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18026DB8C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$As@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026DC94 (--$As@U-$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WR.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DEEC (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x180271B8C (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *a1, __int64 a2, __int128 *a3)
{
  __m128 v4; // xmm6
  __m128 v6; // xmm7
  const unsigned __int16 *v7; // rdx
  int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int128 v13; // xmm0
  __int64 v15; // [rsp+28h] [rbp-29h] BYREF
  HSTRING string; // [rsp+30h] [rbp-21h] BYREF
  __int64 v17; // [rsp+50h] [rbp-1h] BYREF
  __int64 v18; // [rsp+58h] [rbp+7h] BYREF
  __int64 v19; // [rsp+60h] [rbp+Fh] BYREF

  v17 = a2;
  v4 = (__m128)(unsigned int)a2;
  v6 = (__m128)HIDWORD(a2);
  v8 = CLauncherOptions::RuntimeClassInitialize(a1);
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v7);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           *v9,
           &v17);
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      v10 = v17;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v10 + 184LL))(
             v10,
             _mm_unpacklo_ps(v4, v6).m128_u64[0],
             &v18);
      if ( v8 >= 0 )
      {
        v19 = 0LL;
        v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IReference<Windows::Foundation::Point>>(
               &v18,
               &v19);
        if ( v8 >= 0 )
        {
          v11 = *((_QWORD *)a1 + 31);
          v12 = v19;
          if ( *(_QWORD *)(v11 + 80) != v19 )
          {
            v15 = v19;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
            v15 = *(_QWORD *)(v11 + 80);
            *(_QWORD *)(v11 + 80) = v12;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
            v11 = *((_QWORD *)a1 + 31);
          }
          v13 = *a3;
          *(_DWORD *)(v11 + 116) = 0;
          *(_OWORD *)(v11 + 100) = v13;
          v8 = 0;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  return (unsigned int)v8;
}
