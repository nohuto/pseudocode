/*
 * XREFs of ?OnMappingResultFound@EnumerateMappingResultsCallBack@@UEAAJPEAG000@Z @ 0x1802468C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAVFeedbackItem@Feedback@Internal@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@PEA.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800B0F90 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil@@YA?AV?$ComPtr@VResourceMapperResult@Feedback@Internal@Windows@@@WRL@Microsoft@@AEAPEAG000@Z @ 0x180246B54 (--$MakeOrThrow@VResourceMapperResult@Feedback@Internal@Windows@@AEAPEAGAEAPEAGAEAPEAGAEAPEAG@wil.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnumerateMappingResultsCallBack::OnMappingResultFound(
        EnumerateMappingResultsCallBack *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 **v6; // rax
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rcx
  __int64 v9; // rcx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int16 *v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v16; // [rsp+78h] [rbp+20h] BYREF

  v13 = a5;
  v14 = a4;
  v15 = a3;
  v16 = a2;
  try
  {
    v6 = (unsigned __int16 **)wil::MakeOrThrow<Windows::Internal::Feedback::ResourceMapperResult,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short * &>(
                                (unsigned int)&a5,
                                (unsigned int)&v16,
                                (unsigned int)&v15,
                                (unsigned int)&v14,
                                (__int64)&v13);
    v7 = *v6;
    v13 = *v6;
    *v6 = 0LL;
    v8 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::Release((__int64)v8);
    }
    a5 = v7;
    v9 = *((_QWORD *)this + 5);
    if ( !v9 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v9 + 16LL))(v9, &a5);
    if ( v7 )
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v7 + 16LL))(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\enumeratemappingresultscallback.cpp",
                           v10);
  }
  return result;
}
