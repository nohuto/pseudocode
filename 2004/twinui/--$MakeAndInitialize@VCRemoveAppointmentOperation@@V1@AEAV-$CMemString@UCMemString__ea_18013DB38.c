/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013DB38
 * Callers:
 *     ??R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x180140260 (--R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180111B68 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ @ 0x18013F984 (--0CRemoveAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x1801415E0 (-Attach@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperat.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1801441E0 (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180145DEC (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActiv.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        CRemoveAppointmentOperation **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct CAppointmentHostedWindowActivationInfo **a4)
{
  CRemoveAppointmentOperation *v8; // rax
  int v9; // edi
  CRemoveAppointmentOperation *v10; // rax
  struct CAppointmentHostedWindowActivationInfo *v11; // r9
  CRemoveAppointmentOperation *v12; // rbx
  volatile int *v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  CRemoveAppointmentOperation *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CRemoveAppointmentOperation *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CRemoveAppointmentOperation::CRemoveAppointmentOperation(v8);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&v17, v10);
    v11 = *a4;
    v12 = v17;
    v9 = CRemoveAppointmentOperation::RuntimeClassInitialize(v17, *a2, *a3, v11);
    if ( v9 >= 0 )
    {
      if ( v12 )
      {
        v14 = *((_QWORD *)v12 + 7);
        while ( v14 >= 0 )
        {
          if ( (_DWORD)v14 != 0x7FFFFFFF )
          {
            v15 = v14;
            v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 7, v14 + 1, v14);
            if ( v15 != v14 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v14 + 16),
          v13);
LABEL_11:
        v12 = v17;
      }
      *a1 = v12;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
