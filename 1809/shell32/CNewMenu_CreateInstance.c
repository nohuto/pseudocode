/*
 * XREFs of CNewMenu_CreateInstance @ 0x1804A2AD0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180042450 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x180499128 (--$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180499AF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180499AF0.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x18049BE78 (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CNewMenu_CreateInstance(__int64 a1, const GUID *a2, _QWORD *a3)
{
  int v5; // eax
  int CanCastTo; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int IsEqualGUID; // eax
  CNewMenu *v10; // rcx
  CNewMenu *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease((__int64 *)&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(&v12);
  CanCastTo = v5;
  if ( v5 >= 0 )
  {
    *a3 = 0LL;
    IsEqualGUID = InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046);
    v10 = v12;
    if ( IsEqualGUID )
    {
      *a3 = v12;
      (*(void (__fastcall **)(CNewMenu *))(*(_QWORD *)v10 + 8LL))(v10);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::CanCastTo(
                    (__int64)v12,
                    a2);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    }
    if ( CanCastTo >= 0 )
    {
      CanCastTo = 0;
      goto LABEL_11;
    }
    v7 = (unsigned int)CanCastTo;
    v8 = 1335LL;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 1334LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\unicpp\\newmenu.cpp", (const char *)v7);
LABEL_11:
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease((__int64 *)&v12);
  return (unsigned int)CanCastTo;
}
