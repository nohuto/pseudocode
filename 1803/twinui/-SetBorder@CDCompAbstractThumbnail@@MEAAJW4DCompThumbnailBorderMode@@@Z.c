/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180178970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x18004A574 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180095288 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180095310 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x180176B90 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A3DC (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x18017A424 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 *v3; // r15
  __int64 v4; // rdx
  int inited; // esi
  __int64 v7; // rcx
  __int64 v8; // rbx
  struct IDCompositionVisual2 *v9; // rbx
  int v10; // eax
  struct IDCompositionVisual2 *v11; // rdi
  int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  int v18; // eax
  __m128i v19; // xmm0
  double v20; // xmm1_8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // [rsp+30h] [rbp-39h] BYREF
  __int64 v32; // [rsp+38h] [rbp-31h] BYREF
  struct IDCompositionVisual2 *v33; // [rsp+40h] [rbp-29h] BYREF
  struct IDCompositionVisual2 *v34; // [rsp+48h] [rbp-21h] BYREF
  __int64 v35; // [rsp+50h] [rbp-19h] BYREF
  double v36[2]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v37[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v38; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v39; // [rsp+80h] [rbp+17h]
  unsigned __int8 v41; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a2;
  v3 = (__int64 *)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144);
  inited = 0;
  if ( v2 )
  {
    if ( !v4 )
    {
      v7 = *(_QWORD *)(a1 + 424);
      v42 = 0;
      v41 = 0;
      (*(void (__fastcall **)(__int64, __int64, unsigned int *, unsigned __int8 *))(*(_QWORD *)v7 + 112LL))(
        v7,
        a1 + 32,
        &v42,
        &v41);
      v8 = *(_QWORD *)(a1 + 448);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, v3);
      if ( inited >= 0 )
        inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                   (CDCompAbstractThumbnail *)(a1 - 24),
                   (struct IDCompositionVisual *)*v3);
      v9 = 0LL;
      v34 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        v10 = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), v42, v41, &v34);
        v9 = v34;
        inited = v10;
        if ( v10 >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v3 + 128LL))(
                     *v3,
                     v34,
                     0LL,
                     0LL);
      }
      v11 = 0LL;
      v33 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
        v12 = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), 0, 0xFFu, &v33);
        v11 = v33;
        inited = v12;
        if ( v12 >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v3 + 128LL))(
                     *v3,
                     v33,
                     0LL,
                     0LL);
      }
      v31 = 0LL;
      if ( inited < 0 )
        goto LABEL_36;
      v13 = *(_QWORD *)(a1 + 448);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, &v31);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 32LL))(v31);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 48LL))(v31);
          if ( inited >= 0 )
          {
            v32 = 0LL;
            v14 = *(_QWORD *)(a1 + 448);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 88LL))(v14, &v32);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(
                         (CDCompAbstractThumbnail *)(a1 - 24),
                         v15,
                         v16);
              if ( inited >= 0 )
              {
                inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 472) + 72LL))(
                           *(_QWORD *)(a1 + 472),
                           v36,
                           2LL);
                if ( inited >= 0 )
                {
                  v18 = 2 * *(_DWORD *)(a1 + 32);
                  v19 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 24));
                  v35 = v32;
                  v20 = (double)v18 / v36[0] + _mm_cvtepi32_pd(v19).m128d_f64[0];
                  *(double *)v19.m128i_i64 = (double)*(int *)(a1 + 28);
                  *(double *)v37 = v20;
                  *(double *)&v37[1] = (double)v18 / v36[1] + *(double *)v19.m128i_i64;
                  if ( v32 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
                  v21 = *(_QWORD *)(a1 + 104);
                  if ( v21 )
                  {
                    *(_QWORD *)(a1 + 104) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                  }
                  v22 = *(_QWORD *)(a1 + 480);
                  if ( v22 )
                  {
                    *(_QWORD *)(a1 + 480) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                  }
                  inited = CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
                             a1 - 24,
                             (__int64)v37,
                             v17,
                             (_QWORD *)(a1 + 480),
                             (_QWORD *)(a1 + 104),
                             &v35);
                  if ( inited >= 0 )
                  {
                    v35 = 0LL;
                    v23 = *(_QWORD *)(a1 + 448);
                    v38 = v31;
                    v39 = v32;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                    inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v23 + 120LL))(
                               v23,
                               &v38,
                               2LL,
                               &v35);
                    if ( inited >= 0 )
                      inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v9 + 56LL))(
                                 v9,
                                 v35);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            if ( inited < 0 )
              goto LABEL_36;
            v24 = *(_QWORD *)(a1 + 448);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 88LL))(v24, a1 + 80);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)(a1 - 24));
              if ( inited >= 0 )
              {
                v35 = 0LL;
                v25 = *(_QWORD *)(a1 + 448);
                v38 = v31;
                v39 = *(_QWORD *)(a1 + 80);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v25 + 120LL))(
                           v25,
                           &v38,
                           2LL,
                           &v35);
                if ( inited >= 0 )
                  inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v11 + 56LL))(
                             v11,
                             v35);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                if ( inited < 0 )
                  goto LABEL_36;
                inited = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
                           *(_QWORD *)(a1 - 8),
                           *v3,
                           0LL,
                           *(_QWORD *)(a1 + 120));
              }
            }
          }
        }
      }
      if ( inited >= 0 )
      {
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        v2 = a2;
        goto LABEL_48;
      }
LABEL_36:
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
      v26 = *(_QWORD *)(a1 + 480);
      if ( v26 )
      {
        *(_QWORD *)(a1 + 480) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v27 = *(_QWORD *)(a1 + 104);
      if ( v27 )
      {
        *(_QWORD *)(a1 + 104) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      *(_DWORD *)(a1 + 40) = 0;
      goto LABEL_41;
    }
LABEL_49:
    *(_DWORD *)(a1 + 40) = v2;
    return (unsigned int)inited;
  }
  if ( !v4 )
    goto LABEL_49;
  inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(*(_QWORD *)(a1 - 8));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
  v28 = *(_QWORD *)(a1 + 480);
  if ( v28 )
  {
    *(_QWORD *)(a1 + 480) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = *(_QWORD *)(a1 + 104);
  if ( v29 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 32) = 0;
LABEL_48:
  if ( inited >= 0 )
    goto LABEL_49;
  return (unsigned int)inited;
}
