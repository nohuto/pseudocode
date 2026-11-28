/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180179CFC
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179100 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801799C0 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A4DC (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int v1; // edi
  __int64 v3; // rbx
  __int64 *v4; // r14
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 67) )
  {
    v3 = *((_QWORD *)this + 59);
    v4 = (__int64 *)((char *)this + 88);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 144LL))(v3, v4);
    if ( v1 >= 0 )
    {
      v5 = *v4;
      v13 = _xmm;
      v6 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(this, (__int64)&v13, v5, &v15);
      v7 = v15;
      v1 = v6;
      if ( v6 >= 0 )
      {
        v8 = *((_QWORD *)this + 59);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
        v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 152LL))(v8, (char *)this + 96);
        if ( v1 >= 0 )
        {
          v1 = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
          if ( v1 >= 0 )
          {
            v9 = *v4;
            v14 = 0LL;
            v10 = *((_QWORD *)this + 59);
            *(_QWORD *)&v13 = v9;
            *((_QWORD *)&v13 + 1) = *((_QWORD *)this + 12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            v1 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64 *))(*(_QWORD *)v10 + 160LL))(
                   v10,
                   &v13,
                   2LL,
                   &v14);
            if ( v1 >= 0 )
              v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 40LL))(
                     *((_QWORD *)this + 24),
                     v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            if ( v1 >= 0 )
            {
              v11 = *((_QWORD *)this + 67);
              if ( v11 )
              {
                *((_QWORD *)this + 67) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
              v1 = 0;
              *((_QWORD *)this + 67) = v7;
            }
          }
        }
      }
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v1;
}
