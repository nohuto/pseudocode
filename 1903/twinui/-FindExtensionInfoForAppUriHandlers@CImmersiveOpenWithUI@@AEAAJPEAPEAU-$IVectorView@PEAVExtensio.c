/*
 * XREFs of ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18026C92C
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180273EE4 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b06dbf158af5f26e677e61711d1c6ce9___ @ 0x1800BC344 (Windows--Internal--ComTaskPool--QueueTask__lambda_b06dbf158af5f26e677e61711d1c6ce9___.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(
        CImmersiveOpenWithUI *this,
        Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> **extensions,
        unsigned int a3)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers::__l2::<lambda_b06dbf158af5f26e677e61711d1c6ce9> v6; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  HRESULT hrLamda; // [rsp+50h] [rbp+8h] BYREF
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> **v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = extensions;
  *extensions = 0LL;
  v6.hrLamda = &hrLamda;
  hrLamda = -2147023741;
  v6.extensions = &v9;
  v6.__this = this;
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_b06dbf158af5f26e677e61711d1c6ce9___(
         (Windows::Internal::TaskApartment)this,
         (Windows::Internal::TaskOptions)extensions,
         a3,
         &v6);
  if ( v3 < 0 )
  {
    v4 = 3077;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v3);
    return (unsigned int)v3;
  }
  v3 = hrLamda;
  if ( hrLamda == -2147023741 )
    return 2147943555LL;
  if ( hrLamda < 0 )
  {
    v4 = 3082;
    goto LABEL_7;
  }
  return (unsigned int)v3;
}
