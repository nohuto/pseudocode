/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801D3270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801CCB34 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1801D5BE0 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D65EC (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D6E64 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D6EA4 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801D6EF0 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int v2; // ebx
  int inited; // esi
  __int64 *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rbx
  struct IDCompositionVisual2 *v8; // rbx
  struct IDCompositionVisual2 *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rsi
  double v12; // xmm2_8
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v18; // [rsp+38h] [rbp-39h] BYREF
  __int64 v19; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  struct IDCompositionVisual2 *v21; // [rsp+50h] [rbp-21h] BYREF
  struct IDCompositionVisual2 *v22; // [rsp+58h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp-11h] BYREF
  __int64 v24; // [rsp+68h] [rbp-9h]
  double v25[2]; // [rsp+70h] [rbp-1h] BYREF
  double v26[9]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int8 v28; // [rsp+E8h] [rbp+77h] BYREF
  unsigned int v29; // [rsp+F0h] [rbp+7Fh] BYREF

  v26[2] = NAN;
  v2 = a2;
  inited = 0;
  v5 = (__int64 *)(a1 + 144);
  v6 = *(_QWORD *)(a1 + 144);
  if ( v2 )
  {
    if ( !v6 )
    {
      v29 = 0;
      v28 = 0;
      (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, unsigned __int8 *))(**(_QWORD **)(a1 + 424) + 120LL))(
        *(_QWORD *)(a1 + 424),
        a1 + 32,
        &v29,
        &v28);
      v7 = *(_QWORD *)(a1 + 448);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v5);
      if ( inited >= 0 )
        inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                   (CDCompAbstractThumbnail *)(a1 - 24),
                   (struct IDCompositionVisual *)*v5);
      v8 = 0LL;
      v22 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), v29, v28, &v22);
        v8 = v22;
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v22,
                     0LL,
                     0LL);
      }
      v9 = 0LL;
      v21 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), 0, 0xFFu, &v21);
        v9 = v21;
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v21,
                     0LL,
                     0LL);
      }
      v19 = 0LL;
      if ( inited < 0 )
        goto LABEL_32;
      v10 = *(_QWORD *)(a1 + 448);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v19);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 48LL))(v19);
          if ( inited >= 0 )
          {
            v20 = 0LL;
            v11 = *(_QWORD *)(a1 + 448);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, &v20);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
              if ( inited >= 0 )
              {
                inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 472) + 72LL))(
                           *(_QWORD *)(a1 + 472),
                           v25,
                           2LL);
                if ( inited >= 0 )
                {
                  v12 = (double)(2 * *(_DWORD *)(a1 + 32));
                  v26[0] = v12 / v25[0] + (double)*(int *)(a1 + 24);
                  v26[1] = v12 / v25[1] + (double)*(int *)(a1 + 28);
                  v18 = v20;
                  if ( v20 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
                  inited = CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
                             a1 - 24,
                             (__int64)v26,
                             v13,
                             (_QWORD *)(a1 + 480),
                             (_QWORD *)(a1 + 104),
                             &v18);
                  if ( inited >= 0 )
                  {
                    v18 = 0LL;
                    v23 = v19;
                    v24 = v20;
                    v14 = *(_QWORD *)(a1 + 448);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                    inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v14 + 120LL))(
                               v14,
                               &v23,
                               2LL,
                               &v18);
                    if ( inited >= 0 )
                      inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v8 + 56LL))(
                                 v8,
                                 v18);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            if ( inited < 0 )
              goto LABEL_32;
            v15 = *(_QWORD *)(a1 + 448);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 88LL))(v15, a1 + 80);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)(a1 - 24));
              if ( inited >= 0 )
              {
                v23 = v19;
                v24 = *(_QWORD *)(a1 + 80);
                v18 = 0LL;
                v16 = *(_QWORD *)(a1 + 448);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v16 + 120LL))(
                           v16,
                           &v23,
                           2LL,
                           &v18);
                if ( inited >= 0 )
                  inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v9 + 56LL))(
                             v9,
                             v18);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                if ( inited < 0 )
                  goto LABEL_32;
                inited = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
                           *(_QWORD *)(a1 - 8),
                           *v5,
                           0LL,
                           *(_QWORD *)(a1 + 120));
              }
            }
          }
        }
      }
      if ( inited >= 0 )
      {
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        v2 = a2;
        goto LABEL_36;
      }
LABEL_32:
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
      *(_DWORD *)(a1 + 40) = 0;
      goto LABEL_33;
    }
LABEL_37:
    *(_DWORD *)(a1 + 40) = v2;
    return (unsigned int)inited;
  }
  if ( !v6 )
    goto LABEL_37;
  inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(*(_QWORD *)(a1 - 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 32) = 0;
LABEL_36:
  if ( inited >= 0 )
    goto LABEL_37;
  return (unsigned int)inited;
}
