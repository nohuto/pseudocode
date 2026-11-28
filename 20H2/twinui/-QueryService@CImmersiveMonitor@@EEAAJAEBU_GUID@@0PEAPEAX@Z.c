/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002F740
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800610B0 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // rcx
  bool v13; // si
  IUnknown *v14; // rcx
  __int64 v15; // rcx
  IUnknown *v16; // rcx
  IUnknown *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-10h] BYREF

  v21[1] = -2LL;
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
    v21[0] = 0LL;
    v11 = (char *)(this - 12);
    punk = 0LL;
    (*(this - 12))[4]((char *)this - 96, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    v12 = v21[0];
    if ( v21[0] )
    {
      v21[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))punk->QueryInterface)(
            punk,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            v21) >= 0;
    v14 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v14->Release)(v14);
    }
    if ( v13 )
    {
      punk = 0LL;
      Service = (*(__int64 (__fastcall **)(_QWORD, IUnknown **))(*(_QWORD *)v21[0] + 64LL))(v21[0], &punk);
      if ( Service >= 0 )
      {
        v19 = 0LL;
        Service = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
                    punk,
                    &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                    &v19);
        if ( Service >= 0 )
          Service = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v19 + 240LL))(
                      v19,
                      a2,
                      a3,
                      a4);
        v15 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      v16 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v16->Release)(v16);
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
      v17 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v17->Release)(v17);
      }
    }
    v18 = v21[0];
    if ( v21[0] )
    {
      v21[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return (unsigned int)Service;
  }
  return result;
}
