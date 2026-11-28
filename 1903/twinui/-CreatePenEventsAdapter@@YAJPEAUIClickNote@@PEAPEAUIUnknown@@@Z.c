/*
 * XREFs of ?CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z @ 0x1800BFDF0
 * Callers:
 *     ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003F694 (--$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAVPenEventsAdapter@@AEAPEAUIClickNote@@@Z @ 0x1800BF978 (--$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreatePenEventsAdapter(IClickNote *clickNote, PenEventsAdapter **result)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  PenEventsAdapter *ptr; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  IClickNote *v8; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<PenEventsAdapter> pea; // [rsp+48h] [rbp+10h] BYREF

  v8 = clickNote;
  *result = 0LL;
  pea.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pea);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<PenEventsAdapter,PenEventsAdapter,IClickNote * &>(&pea.ptr_, &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ptr = pea.ptr_;
    pea.ptr_ = 0LL;
    *result = ptr;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x9Eu, "shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp", v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pea);
  return v4;
}
