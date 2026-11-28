/*
 * XREFs of ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18002EA70 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180032564 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::ForceCompatPolicyEvaluation(
        CCompatibilityPolicyManager *this,
        CallerIdentity *a2)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int updated; // eax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-30h]
  HWND__ v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationView *v17; // [rsp+88h] [rbp+38h] BYREF

  *(_QWORD *)&v12[0].unused = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
  v13 = -1LL;
  v14 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, v12, v4);
  v6 = ImmersiveAppIdFromWindow;
  if ( ImmersiveAppIdFromWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)ImmersiveAppIdFromWindow,
      v11);
    goto LABEL_7;
  }
  v17 = 0LL;
  v7 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IApplicationView **))(*(_QWORD *)v7 + 64LL))(
              v7,
              *(_QWORD *)&v12[0].unused,
              &v17);
  v6 = updated;
  if ( updated < 0 )
  {
    v10 = 78LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)updated,
      v11);
    goto LABEL_6;
  }
  updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)((char *)this - 136), v17);
  v6 = updated;
  if ( updated < 0 )
  {
    v10 = 81LL;
    goto LABEL_13;
  }
  updated = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)v17 + 248LL))(v17, &v16);
  v6 = updated;
  if ( updated < 0 )
  {
    v10 = 85LL;
    goto LABEL_13;
  }
  updated = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
              *((_QWORD *)this + 6),
              a2,
              v17,
              v16);
  v6 = updated;
  if ( updated < 0 )
  {
    v10 = 90LL;
    goto LABEL_13;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
  return v6;
}
