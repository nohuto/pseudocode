/*
 * XREFs of ??$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@WRL@Microsoft@@AEAPEAG000@Z @ 0x180247E24
 * Callers:
 *     ?OnMappingResultFound@EnumerateMappingResultsCallBack@@UEAAJPEAG000@Z @ 0x180247B90 (-OnMappingResultFound@EnumerateMappingResultsCallBack@@UEAAJPEAG000@Z.c)
 * Callees:
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Make@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@12@AEAPEAG000@Z @ 0x180247D08 (--$Make@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@Details@WR.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<Windows::Internal::Feedback::ResourceMapperResult> *__fastcall wil::MakeOrThrow<Windows::Internal::Feedback::ResourceMapperResult,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short * &>(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::ResourceMapperResult> *result,
        wchar_t **<args_0>,
        wchar_t **<args_1>,
        wchar_t **<args_2>,
        wchar_t **<args_3>)
{
  void *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::WRL::Details::Make<Windows::Internal::Feedback::ResourceMapperResult,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short * &>(
    result,
    <args_0>,
    <args_1>,
    <args_2>,
    <args_3>);
  if ( !result->ptr_ )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x2Fu, "internal\\sdk\\inc\\wil\\opensource/wil/wrl.h");
    __debugbreak();
  }
  return result;
}
