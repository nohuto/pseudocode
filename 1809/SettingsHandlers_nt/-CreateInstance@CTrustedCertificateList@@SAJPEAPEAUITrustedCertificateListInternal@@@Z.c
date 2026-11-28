/*
 * XREFs of ?CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x18023544C
 * Callers:
 *     ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x18023529C (-CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800F0CB8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x180235328 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTrustedCertificateList::CreateInstance(struct ITrustedCertificateListInternal **a1)
{
  struct ITrustedCertificateListInternal *v2; // rdi
  int Instance; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  struct IUnknown *v7; // [rsp+58h] [rbp+10h] BYREF
  struct IUnknown *v8; // [rsp+60h] [rbp+18h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids);
  }
  v2 = 0LL;
  v7 = 0LL;
  Instance = ATL::CComObject<CTrustedCertificateList>::CreateInstance((CTrustedCertificateList **)&v8);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    if ( v8 )
    {
      ATL::AtlComPtrAssign(&v7, v8);
      v2 = (struct ITrustedCertificateListInternal *)v7;
    }
    v7 = 0LL;
    *a1 = v2;
    goto LABEL_13;
  }
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v4;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids, Instance);
LABEL_13:
    v5 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && *(_BYTE *)(v5 + 25) >= 5u && (*(_DWORD *)(v5 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0x12u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids);
  return v4;
}
