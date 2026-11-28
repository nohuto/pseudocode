/*
 * XREFs of ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180179E98
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D7D0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801793F0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_ce380e9f7a924c65630ba5a7afeeee27___ @ 0x180176A8C (CDCompAbstractThumbnail--_InitializeVariable__lambda_ce380e9f7a924c65630ba5a7afeeee27___.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitOpacityAnimationVariable(
        CDCompAbstractThumbnail *this,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = (__int64 *)((char *)this + 520);
  if ( !*((_QWORD *)this + 65) )
  {
    v5 = *((_QWORD *)this + 24);
    v12 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v13 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = CDCompAbstractThumbnail::_InitializeVariable__lambda_ce380e9f7a924c65630ba5a7afeeee27___(
           this,
           (__int64)this + 576,
           a3,
           v3,
           v10,
           &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        838LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      return v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  return 0LL;
}
