/*
 * XREFs of ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x180444330
 * Callers:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18044243C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct ID2D1Bitmap1 *a2,
        const struct tagSIZE *a3,
        struct IDCompositionVisual **a4)
{
  __int64 v5; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  char v12; // di
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  float cx; // xmm0_4
  __m128i v21; // xmm1
  int v22; // eax
  struct IDCompositionVisual *v23; // rax
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  struct IDCompositionVisual *v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h] BYREF
  int v29; // [rsp+60h] [rbp-20h] BYREF
  int v30; // [rsp+64h] [rbp-1Ch]
  __int128 v31; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v9 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual **))(*(_QWORD *)v5 + 56LL))(v5, &v26);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v25 = 0LL;
    v11 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    v12 = 1;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64 *))(*(_QWORD *)v11 + 64LL))(
            v11,
            (unsigned int)a3->cx,
            (unsigned int)a3->cy,
            87LL,
            1,
            &v25);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v28 = 0LL;
      v14 = v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v14 + 24LL))(
              v14,
              0LL,
              &GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec,
              &v28,
              &v29);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v27 = 0LL;
        v16 = *((_QWORD *)this + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 496LL))(
                v16,
                v28,
                0LL,
                &v27);
        v10 = v17;
        if ( v17 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 592LL))(*((_QWORD *)this + 1), v27);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 384LL))(*((_QWORD *)this + 1));
          v18 = *((_QWORD *)this + 1);
          v31 = 0uLL;
          (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 376LL))(v18, &v31);
          v19 = *((_QWORD *)this + 1);
          cx = (float)a3->cx;
          *(float *)&v31 = (float)v29;
          v21 = _mm_cvtsi32_si128(a3->cy);
          *((float *)&v31 + 2) = cx + (float)v29;
          *((float *)&v31 + 1) = (float)v30;
          *((float *)&v31 + 3) = _mm_cvtepi32_ps(v21).m128_f32[0] + (float)v30;
          (*(void (__fastcall **)(__int64, struct ID2D1Bitmap1 *, __int128 *))(*(_QWORD *)v19 + 208LL))(v19, a2, &v31);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 392LL))(
            *((_QWORD *)this + 1),
            0LL,
            0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
          v22 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v26 + 120LL))(v26, v25);
          v10 = v22;
          if ( v22 >= 0 )
          {
            v23 = v26;
            v26 = 0LL;
            v10 = 0;
            *a4 = v23;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x99,
              (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
              (const char *)(unsigned int)v22);
          }
          v12 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8B,
            (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
            (const char *)(unsigned int)v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81,
        (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return v10;
}
