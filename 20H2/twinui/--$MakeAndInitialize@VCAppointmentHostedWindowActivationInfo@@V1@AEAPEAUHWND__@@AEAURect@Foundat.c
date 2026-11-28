/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18013F9F4
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18013FAF8 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     ??R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x180142910 (--R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801142C8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CAppointmentHostedWindowActivationInfo@@QEAA@XZ @ 0x180141BE4 (--0CAppointmentHostedWindowActivationInfo@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180143C5C (-Attach@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentH.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180146868 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
        _QWORD *a1,
        __int64 *a2,
        __int128 *a3,
        int *a4)
{
  unsigned int v6; // ebx
  CAppointmentHostedWindowActivationInfo *v9; // rax
  CAppointmentHostedWindowActivationInfo *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int128 v14; // xmm0
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v9 = (CAppointmentHostedWindowActivationInfo *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CAppointmentHostedWindowActivationInfo::CAppointmentHostedWindowActivationInfo(v9);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::Attach(&v18, v10);
    v11 = v18;
    v12 = *a4;
    v13 = *a2;
    *(_DWORD *)(v18 + 200) = 0;
    *(_DWORD *)(v11 + 136) = 320;
    *(_DWORD *)(v11 + 140) = 400;
    v14 = *a3;
    *(_DWORD *)(v11 + 160) = v12;
    *(_QWORD *)(v11 + 96) = v13;
    *(_OWORD *)(v11 + 144) = v14;
    v15 = *(_QWORD *)(v11 + 192);
    while ( v15 >= 0 )
    {
      if ( (_DWORD)v15 != 0x7FFFFFFF )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 192), v15 + 1, v15);
        if ( v16 != v15 )
          continue;
      }
      goto LABEL_9;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v15 + 16),
      (volatile int *)((unsigned __int64)v15 >> 63));
LABEL_9:
    *a1 = v18;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
