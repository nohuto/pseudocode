/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180079B78
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180079B50 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18017B400 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(CompactOverlayPositioner *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 112LL))((char *)this + 88);
  if ( v4 < 0 )
  {
    v8 = 922LL;
  }
  else
  {
    v5 = (__int64 *)*((_QWORD *)this + 19);
    v6 = *v5;
    while ( (__int64 *)v6 != v5 )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(v6 + 16), a2) )
      {
        v9 = *(__int64 **)(v6 + 8);
        v10 = (__int64 *)v6;
        v6 = *(_QWORD *)v6;
        *v9 = v6;
        *(_QWORD *)(v6 + 8) = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10 + 2);
        operator delete(v10);
        --*((_QWORD *)this + 20);
      }
      else
      {
        v6 = *(_QWORD *)v6;
      }
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
           *((_QWORD *)this + 15),
           *((_QWORD *)this + 20) != 0LL);
    if ( v4 >= 0 )
      return 0LL;
    v8 = 931LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
