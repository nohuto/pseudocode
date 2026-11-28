/*
 * XREFs of ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800839A4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180083930 (-CreateInstance@-$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0ClickNote@@QEAA@XZ @ 0x180083AEC (--0ClickNote@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ @ 0x1800C3E00 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ.c)
 *     ?CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z @ 0x1800C44F0 (-CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ @ 0x180110EA0 (--B-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIUnknown@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ClickNote,IUnknown,>(_QWORD *a1)
{
  ClickNote *v2; // rax
  int v3; // edi
  ClickNote *v4; // rbx
  struct IUnknown **v5; // rax
  int PenEventsAdapter; // eax
  int v8[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+28h] [rbp-50h]
  ClickNote *v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  GUID v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = -2LL;
  *a1 = 0LL;
  v2 = (ClickNote *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = ClickNote::ClickNote(v2);
    v10 = v4;
    v11 = 0LL;
    if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::__private_IsEnabled()
      && (*(_QWORD *)v8 = (char *)v4 + 176,
          v5 = (struct IUnknown **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>::operator IUnknown * *(v8),
          PenEventsAdapter = CreatePenEventsAdapter(
                               (struct IClickNote *)(((unsigned __int64)v4 + 104) & -(__int64)(v4 != 0LL)),
                               v5),
          v3 = PenEventsAdapter,
          PenEventsAdapter < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)PenEventsAdapter);
    }
    else
    {
      v12 = GUID_f9fe368b_8033_43a5_9e71_17f6f5385832;
      v13 = 0LL;
      v14 = 0LL;
      v3 = CImmersiveShellComponent::RegisterServiceInformation((ClickNote *)((char *)v4 + 40), (__int64)&v12, 1uLL);
    }
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(ClickNote *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(ClickNote *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
