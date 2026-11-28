/*
 * XREFs of ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x180370178
 * Callers:
 *     _lambda_55dcffee14fbe7abb9ceb565f45693ca_::operator() @ 0x18036ED00 (_lambda_55dcffee14fbe7abb9ceb565f45693ca_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x18036F764 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeChangeListeners(_QWORD *a1, unsigned int a2)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 *v6; // rcx
  __int64 v7; // rbx
  _QWORD *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v18; // [rsp+70h] [rbp+10h] BYREF

  v9 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v4 = *a1;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, int *))(v4 + 24))(a1, &v10);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      13LL,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v5);
  LODWORD(v11) = 0;
  v12 = 0LL;
  v13 = (__int64 *)&v9;
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(&v11);
  v6 = (__int64 *)&v14;
  v15 = 0LL;
  v14 = v10;
  v16 = (__int64 *)&v9;
  while ( 1 )
  {
    ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(v6);
    if ( (_DWORD)v11 == v14 && v13 == v16 )
      break;
    v7 = v12;
    v18 = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    LODWORD(v11) = v11 + 1;
    v6 = &v11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
}
