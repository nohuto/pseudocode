/*
 * XREFs of _lambda_d4233ac34702ea66267579fc2626300c_::operator() @ 0x180417E18
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180418400 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d4233ac34702ea66267579fc2626300c_::operator()(
        tagSIZE iconSize,
        WTS_ALPHATYPE *alphaType,
        HBITMAP__ **result,
        HBITMAP__ **a4)
{
  __int64 *v4; // rax
  unsigned int v8; // ebx
  __int64 v9; // rsi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISharedBitmap> spBitmap; // [rsp+60h] [rbp+8h] BYREF

  v4 = **(__int64 ***)&iconSize;
  spBitmap.ptr_ = 0LL;
  v8 = (unsigned int)alphaType;
  v9 = *v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, Microsoft::WRL::ComPtr<ISharedBitmap> *, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
          v9,
          **(_QWORD **)(*(_QWORD *)&iconSize + 8LL),
          v8,
          64LL,
          &spBitmap,
          0LL,
          0LL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = spBitmap.ptr_->GetFormat(spBitmap.ptr_, (WTS_ALPHATYPE *)result);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v10 = spBitmap.ptr_->Detach(spBitmap.ptr_, a4);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v11 = 0;
        goto LABEL_9;
      }
      v12 = 499;
    }
    else
    {
      v12 = 498;
    }
  }
  else
  {
    v12 = 497;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v10);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmap);
  return v11;
}
