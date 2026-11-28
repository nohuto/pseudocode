/*
 * XREFs of ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x1801250F8
 * Callers:
 *     ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180124DF0 (-ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18001BE64 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_HandleTabletModeChanged(CCompatibilityPolicyManager *this, int a2)
{
  __int64 v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // rbx
  int updated; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IApplicationView *v13; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 21);
  v15 = 0LL;
  *((_DWORD *)this + 65) = a2 != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 218LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 221LL;
    goto LABEL_5;
  }
  v7 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v13 = 0LL;
      v8 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v8 + 32LL))(
                  v8,
                  v7,
                  &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
                  &v13);
      v5 = updated;
      if ( updated < 0 )
        break;
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(this, v13);
      v5 = updated;
      if ( updated < 0 )
      {
        v11 = 228LL;
        goto LABEL_14;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      if ( ++v7 >= v14 )
        goto LABEL_10;
    }
    v11 = 227LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
LABEL_10:
    v5 = 0;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v5;
}
