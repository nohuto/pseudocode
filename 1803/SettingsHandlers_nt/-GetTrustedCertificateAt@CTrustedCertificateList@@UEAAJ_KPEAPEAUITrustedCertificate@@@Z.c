/*
 * XREFs of ?GetTrustedCertificateAt@CTrustedCertificateList@@UEAAJ_KPEAPEAUITrustedCertificate@@@Z @ 0x180235C60
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18008BC98 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1802354D0 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 */

__int64 __fastcall CTrustedCertificateList::GetTrustedCertificateAt(
        CTrustedCertificateList *this,
        unsigned __int64 a2,
        struct ITrustedCertificate **a3)
{
  struct ITrustedCertificate *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids);
  }
  if ( a2 >= *((_QWORD *)this + 9) )
    ATL::AtlThrowImpl(-2147024809);
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v7, *(_QWORD *)(*((_QWORD *)this + 8) + 8 * a2));
  *a3 = v7;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_0c7c10488869320da944895b1d82bab6_Traceguids);
  }
  return 0LL;
}
