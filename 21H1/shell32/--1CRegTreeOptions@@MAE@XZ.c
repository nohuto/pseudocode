/*
 * XREFs of ??1CRegTreeOptions@@MAE@XZ @ 0x69B9A09C
 * Callers:
 *     ??_GCRegTreeOptions@@MAEPAXI@Z @ 0x69B9A527 (--_GCRegTreeOptions@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69B9BE70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_69B9BE70.c)
 */

void __thiscall CRegTreeOptions::~CRegTreeOptions(CRegTreeOptions *this)
{
  int v2; // eax

  *(_DWORD *)this = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
  *((_DWORD *)this + 1) = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
  Str_SetPtrW((LPWSTR *)this + 5, 0);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 8);
  v2 = *((_DWORD *)this + 6);
  if ( v2 )
  {
    *((_DWORD *)this + 6) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v2);
  }
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
}
