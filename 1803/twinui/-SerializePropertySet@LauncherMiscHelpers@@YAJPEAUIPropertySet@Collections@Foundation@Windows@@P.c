/*
 * XREFs of ?SerializePropertySet@LauncherMiscHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAPEAUIBuffer@Streams@Storage@5@@Z @ 0x1800D3598
 * Callers:
 *     ?GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJPEAUHSTRING__@@PEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1800D2D0C (-GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LauncherMiscHelpers::SerializePropertySet(
        LauncherMiscHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        struct Windows::Storage::Streams::IBuffer **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v5 = RoCreatePropertySetSerializer(&v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v7 = v13;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, LauncherMiscHelpers *, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, this, &v12);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v9 = v12;
      v12 = 0LL;
      *(_QWORD *)a2 = v9;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        78LL,
        (__int64)"internal\\onecore\\priv_sdk\\inc\\appplat\\launchermischelpers.h",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"internal\\onecore\\priv_sdk\\inc\\appplat\\launchermischelpers.h",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v6;
}
