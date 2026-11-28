/*
 * XREFs of _lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator() @ 0x18036EE5C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2___::Run @ 0x180370AA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXXZ @ 0x18036F6D8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXX.c)
 */

__int64 __fastcall lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator()(unsigned __int8 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  int *v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+28h] [rbp-38h] BYREF
  int v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+40h] [rbp-20h]
  int v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v16; // [rsp+70h] [rbp+10h] BYREF

  v7 = *((_QWORD *)a1 + 1);
  v1 = v7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v8 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 24LL))(v1, &v8);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      13LL,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v3);
  v9 = 0;
  v10 = 0LL;
  v11 = &v7;
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject(&v9);
  v4 = &v12;
  v13 = 0LL;
  v12 = v8;
  v14 = &v7;
  while ( 1 )
  {
    ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject(v4);
    if ( v9 == v12 && v11 == v14 )
      break;
    v5 = v10;
    v16 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    ++v9;
    v4 = &v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
