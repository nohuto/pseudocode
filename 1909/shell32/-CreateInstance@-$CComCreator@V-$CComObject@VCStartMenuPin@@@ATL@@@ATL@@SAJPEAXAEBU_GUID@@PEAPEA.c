/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18000ABB4
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x18000ABA0 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x18000AC44 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  unsigned int v5; // esi
  void *v6; // rax
  __int64 v7; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x70, a2);
  if ( v6 )
    v7 = ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, unsigned __int64, _QWORD *))v7)(v7, a2, a3);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v7 + 48) + 40LL))(v7 + 48, 1LL);
  }
  return v5;
}
