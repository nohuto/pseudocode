/*
 * XREFs of ?GetTrustedCertificateList@COperator@@UEAAJPEAPEAUITrustedCertificateList@@@Z @ 0x180231220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 */

__int64 __fastcall COperator::GetTrustedCertificateList(COperator *this, struct ITrustedCertificateList **a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Bu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  if ( a2 )
  {
    *a2 = (struct ITrustedCertificateList *)*((_QWORD *)this + 11);
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    goto LABEL_12;
  }
  v5 = -2147467261;
  if ( (_UNKNOWN *)v4 == &WPP_GLOBAL_Control )
    return v5;
  if ( *(_BYTE *)(v4 + 25) >= 2u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(v4 + 16), 0x2Cu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, -2147467261);
LABEL_12:
    v4 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v4 + 16), 0x2Du, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  return v5;
}
