/*
 * XREFs of SwitchToModernApp @ 0x1803EADDC
 * Callers:
 *     _lambda_25b8a983a980ac1e1576f02b1e8b5726_::operator() @ 0x1803E8A9C (_lambda_25b8a983a980ac1e1576f02b1e8b5726_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchToModernApp(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v8[12]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  IUnknown *pUnk; // [rsp+78h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    pUnk = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v5 = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, IUnknown **))(*(_QWORD *)v4 + 24LL))(
           v4,
           &unk_180521308,
           &GUID_53b23e1b_25e2_4886_9fb6_744b8f15571c,
           &pUnk);
    v3 = v5;
    if ( v5 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      memset_0(v8, 0, sizeof(v8));
      v8[4] = 1;
      v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64, int *))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             a1,
             0LL,
             a1,
             v8);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 51LL;
    }
    else
    {
      v6 = 47LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D,
    (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  return v3;
}
