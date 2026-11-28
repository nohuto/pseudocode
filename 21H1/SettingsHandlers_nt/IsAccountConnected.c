/*
 * XREFs of IsAccountConnected @ 0x1801C7FCC
 * Callers:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1801C81AC (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     CoCreateInstance_0 @ 0x180235D9C (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IsAccountConnected(int (__fastcall ****a1)(_QWORD, GUID *, __int64 *))
{
  char v2; // si
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  LPVOID v4; // rbx
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rcx
  LPVOID v17; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v20; // [rsp+68h] [rbp+28h] BYREF
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  __int64 v22; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  v2 = 1;
  if ( CoCreateInstance_0(
         &CLSID_ConnectedAccountServicesFactory,
         0LL,
         1u,
         &GUID_e07a4796_33a3_4b2c_9584_c5411f166a2a,
         &ppv) < 0 )
  {
LABEL_20:
    v2 = 0;
    goto LABEL_21;
  }
  v3 = *a1;
  v22 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (**v3)(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v22) < 0 )
    goto LABEL_14;
  v4 = ppv;
  if ( v20 )
    (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
  if ( (*(int (__fastcall **)(LPVOID, __int64, __int64 **))(*(_QWORD *)v4 + 32LL))(v4, v22, &v20) < 0
    || (v5 = v20,
        v6 = *v20,
        v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v21),
        (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v6 + 40))(
          v5,
          &GUID_00000000_0000_0000_c000_000000000046,
          v7) < 0)
    && (v8 = v20,
        v9 = *v20,
        v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v21),
        (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v9 + 48))(
          v8,
          &GUID_00000000_0000_0000_c000_000000000046,
          v10) < 0) )
  {
LABEL_14:
    v14 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
    }
    v16 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_20;
  }
  v11 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
  }
  v13 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_21:
  v17 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v2;
}
