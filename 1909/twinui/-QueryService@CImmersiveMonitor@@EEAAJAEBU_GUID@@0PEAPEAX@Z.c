/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800278B0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005CDD0 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveMonitor::QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  __int64 result; // rax
  HRESULT Service; // r15d
  char *v11; // r12
  bool v12; // bl
  IUnknown *v13; // rcx
  IUnknown *v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, IUnknown **); // rcx
  IUnknown *v16; // rcx
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, IUnknown **); // [rsp+38h] [rbp-18h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+48h] BYREF

  v19[1] = -2LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v8 )
    return (**(this - 16))((char *)this - 128, a3, a4);
  result = AgileProfferServiceImpl::QueryService((AgileProfferServiceImpl *)(this - 6), a2, a3, a4);
  Service = result;
  if ( (int)result < 0 )
  {
    v19[0] = 0LL;
    v11 = (char *)(this - 12);
    punk = 0LL;
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
      v11,
      &GUID_00000000_0000_0000_c000_000000000046,
      &punk);
    v12 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))punk->QueryInterface)(
            punk,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            v19) >= 0;
    v13 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
    }
    if ( v12 )
    {
      v18 = 0LL;
      Service = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v19[0] + 64LL))(
                  v19[0],
                  &v18);
      if ( Service >= 0 )
      {
        punk = 0LL;
        Service = (**v18)(v18, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &punk);
        if ( Service >= 0 )
          Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))punk->__vftable[10].QueryInterface)(
                      punk,
                      a2,
                      a3,
                      a4);
        v14 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v14->Release)(v14);
        }
      }
      v15 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v15)[2])(v15);
      }
    }
    if ( Service < 0 )
    {
      punk = 0LL;
      (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
        v11,
        &GUID_00000000_0000_0000_c000_000000000046,
        &punk);
      Service = IUnknown_QueryService(punk, a2, a3, a4);
      v16 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v16->Release)(v16);
      }
    }
    v17 = v19[0];
    if ( v19[0] )
    {
      v19[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)Service;
  }
  return result;
}
