/*
 * XREFs of ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAlarmApplicationManagerStatics@@@Z @ 0x18028DBC4
 * Callers:
 *     ??$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18028D900 (--$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x18028E120 (--0CAlarmApplicationManagerStatics@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAlarmApplicationManagerStatics,CAlarmApplicationManagerStatics,>(
        CAlarmApplicationManagerStatics **a1)
{
  unsigned int v1; // ebx
  CAlarmApplicationManagerStatics *v3; // rax
  CAlarmApplicationManagerStatics *v4; // rax
  CAlarmApplicationManagerStatics *v5; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (CAlarmApplicationManagerStatics *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CAlarmApplicationManagerStatics::CAlarmApplicationManagerStatics(v3);
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(CAlarmApplicationManagerStatics *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(CAlarmApplicationManagerStatics *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
