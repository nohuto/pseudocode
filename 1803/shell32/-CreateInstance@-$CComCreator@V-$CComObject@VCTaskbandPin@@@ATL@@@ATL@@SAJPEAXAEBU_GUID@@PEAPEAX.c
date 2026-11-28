/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18030FF6C
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x1803120E0 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x18030FC4C (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  CTaskbandPin *v7; // rax
  CTaskbandPin *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CTaskbandPin *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v7 )
    v8 = ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(CTaskbandPin *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v6 )
      (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v8 + 5) + 40LL))((__int64)v8 + 40, 1LL);
  }
  return v6;
}
