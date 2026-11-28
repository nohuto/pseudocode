/*
 * XREFs of _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator() @ 0x1803D5E90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8___::Run @ 0x1803D65D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180058740 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x1803D8420 (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 */

__int64 __fastcall lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  struct ID2D1Bitmap1 **v4; // rsi
  const unsigned __int16 *v5; // rax
  int BitmapByPath; // eax
  __int64 v7; // rcx
  __int64 result; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = *(_QWORD *)(a1 + 32);
    v3 = *(_QWORD *)(v2 + 88);
    v4 = (struct ID2D1Bitmap1 **)(v2 + 80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 80));
    v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    BitmapByPath = ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
                     (ImageLoaders::CDCompVisualImageLoader *)(*(_QWORD *)(a1 + 32) + 120LL),
                     v5,
                     (struct tagSIZE *)(*(_QWORD *)(a1 + 32) + 144LL),
                     v4);
    if ( BitmapByPath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        101LL,
        (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)BitmapByPath);
    v7 = *(_QWORD *)(a1 + 24);
    if ( !v7 )
      std::_Xbad_function_call();
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x65,
             (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
             v9);
  }
  return result;
}
