/*
 * XREFs of ?QueryService@CLaunchToMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800149B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002CBA0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLaunchToMonitor::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  CWRLObjectWithGITSite *v8; // rcx
  int (*v9)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rax
  unsigned __int32 Service; // ebx
  IUnknown *v11; // rcx
  IUnknown *punk[3]; // [rsp+20h] [rbp-18h] BYREF

  punk[1] = (IUnknown *)-2LL;
  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4;
  if ( v7 )
  {
    v8 = (CWRLObjectWithGITSite *)(this + 1);
    punk[0] = 0LL;
    v9 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
    if ( v9 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(v8, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
    else
      ((void (__fastcall *)(CWRLObjectWithGITSite *, GUID *, IUnknown **))v9)(
        v8,
        &GUID_00000000_0000_0000_c000_000000000046,
        punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    v11 = punk[0];
    if ( punk[0] )
    {
      punk[0] = 0LL;
      ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
    }
  }
  else
  {
    return (**(this - 1))((char *)this - 8, a3, a4);
  }
  return Service;
}
