/*
 * XREFs of ?GetTrustedCertificateAt@CTrustedCertificateList@@UEAAJ_KPEAPEAUITrustedCertificate@@@Z @ 0x1801F6130
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrustedCertificateList::GetTrustedCertificateAt(
        CTrustedCertificateList *this,
        unsigned __int64 a2,
        struct ITrustedCertificate **a3)
{
  struct ITrustedCertificate *v6; // rbx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
  }
  if ( a2 >= *((_QWORD *)this + 9) )
    ATL::AtlThrowImpl(-2147024809);
  _mm_lfence();
  v6 = *(struct ITrustedCertificate **)(*((_QWORD *)this + 8) + 8 * a2);
  if ( v6 )
    (*(void (__fastcall **)(struct ITrustedCertificate *))(*(_QWORD *)v6 + 8LL))(v6);
  *a3 = v6;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
  }
  return 0LL;
}
