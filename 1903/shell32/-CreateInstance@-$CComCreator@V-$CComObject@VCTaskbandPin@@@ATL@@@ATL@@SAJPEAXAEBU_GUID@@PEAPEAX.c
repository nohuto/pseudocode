/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18003FEB4
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x18003FEA0 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x18003FF5C (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  __int64 v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x78uLL);
  if ( v7 )
    v8 = ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v8 + 48) + 40LL))(v8 + 48, 1LL);
  }
  return v5;
}
