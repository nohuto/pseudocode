/*
 * XREFs of ?GetPreferredSizeForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUtagSIZE@@PEAH@Z @ 0x18017BE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::GetPreferredSizeForView(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE *a3,
        int *a4)
{
  __int64 *v8; // rbx
  bool i; // zf
  int v10; // eax
  unsigned int v11; // edi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int nNumerator; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = (__int64 *)*((_QWORD *)this + 8);
  for ( i = *a4 == 0; ; i = *a4 == 0 )
  {
    v8 = (__int64 *)*v8;
    if ( !i || v8 == *((__int64 **)this + 8) )
      return 0LL;
    if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v8[2], a2) )
      continue;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[3].AddRef)(a2, &v17);
    v11 = v10;
    if ( v10 < 0 )
      break;
    v10 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v17 + 112LL))(v17, &nNumerator, &v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      v13 = 818LL;
      goto LABEL_12;
    }
    *a4 = 1;
    a3->cx = MulDiv(*((_DWORD *)v8 + 6), nNumerator, 96);
    a3->cy = MulDiv(*((_DWORD *)v8 + 7), v16, 96);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  }
  v13 = 814LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  return v11;
}
