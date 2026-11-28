/*
 * XREFs of ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAlarmApplicationManagerStatics@@@Z @ 0x1802BF1C8
 * Callers:
 *     ??$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802BEFA0 (--$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x1802BF720 (--0CAlarmApplicationManagerStatics@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAlarmApplicationManagerStatics,CAlarmApplicationManagerStatics,>(
        CAlarmApplicationManagerStatics **result)
{
  unsigned int v1; // ebx
  CAlarmApplicationManagerStatics *v3; // rax
  CAlarmApplicationManagerStatics *v4; // rax
  CAlarmApplicationManagerStatics *v5; // rdi

  v1 = 0;
  *result = 0LL;
  v3 = (CAlarmApplicationManagerStatics *)operator new(0x30uLL, &std::nothrow);
  if ( v3 )
  {
    CAlarmApplicationManagerStatics::CAlarmApplicationManagerStatics(v3);
    v5 = v4;
    if ( v4 )
      v4->AddRef(v4);
    *result = v5;
    if ( v5 )
      v5->Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
