/*
 * XREFs of _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator() @ 0x18049ACBC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8___::Run @ 0x18049B440 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800EF430 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18049D288 (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 */

HRESULT __fastcall lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()(__int64 a1)
{
  Microsoft::WRL::ComPtr<ITaskService> *v2; // rax
  ITaskService *ptr; // rbx
  ID2D1Bitmap1 **v4; // rsi
  const unsigned __int16 *v5; // rax
  HRESULT BitmapByPath; // eax
  __int64 v7; // rcx
  HRESULT result; // eax
  const char *v9; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = *(Microsoft::WRL::ComPtr<ITaskService> **)(a1 + 32);
    ptr = v2[11].ptr_;
    v4 = (ID2D1Bitmap1 **)&v2[10];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 10);
    v5 = (const unsigned __int16 *)((__int64 (__fastcall *)(ITaskService *))ptr->AddRef)(ptr);
    BitmapByPath = ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
                     (ImageLoaders::CDCompVisualImageLoader *)(*(_QWORD *)(a1 + 32) + 120LL),
                     v5,
                     (tagSIZE *)(*(_QWORD *)(a1 + 32) + 144LL),
                     v4);
    if ( BitmapByPath < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x65u,
        "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
        BitmapByPath);
    v7 = *(_QWORD *)(a1 + 24);
    if ( !v7 )
      std::_Xbad_function_call();
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             0x65u,
             "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
             v9);
  }
  return result;
}
