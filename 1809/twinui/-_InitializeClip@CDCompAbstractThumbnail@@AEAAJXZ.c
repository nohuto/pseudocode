/*
 * XREFs of ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801D6828
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D3790 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1801CC5D4 (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801D6E20 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::_InitializeClip(CDCompAbstractThumbnail *this)
{
  __int64 v2; // rbx
  __int64 *v3; // r14
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-40h] BYREF
  _OWORD v10[2]; // [rsp+48h] [rbp-30h] BYREF

  v9[1] = -2LL;
  v2 = *((_QWORD *)this + 59);
  v3 = (__int64 *)((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 176LL))(v2, v3);
  if ( v4 < 0 )
    goto LABEL_8;
  memset(v10, 0, sizeof(v10));
  v5 = *v3;
  v9[0] = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v8 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  v4 = CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___(
         (__int64)this,
         (__int64)v10,
         v6,
         (_QWORD *)this + 66,
         (_QWORD *)this + 17,
         &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  if ( v4 < 0
    || (v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 19) + 104LL))(
               *((_QWORD *)this + 19),
               *v3),
        v4 < 0) )
  {
LABEL_8:
    CDCompAbstractThumbnail::_RemoveClip(this);
  }
  return (unsigned int)v4;
}
