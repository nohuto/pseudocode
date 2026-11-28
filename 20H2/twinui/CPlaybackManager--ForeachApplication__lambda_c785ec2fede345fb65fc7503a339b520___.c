/*
 * XREFs of CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x18003F620
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003F150 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180327DE8 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 * Callees:
 *     _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x18003F75C (_lambda_c785ec2fede345fb65fc7503a339b520_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int i; // ebx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 200);
  if ( v3 )
  {
    v13 = 0LL;
    i = (**v3)(v3, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, &v13);
    if ( i >= 0 )
    {
      v15 = 0LL;
      i = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, a2, &v15);
      if ( i >= 0 )
      {
        v7 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v14); i >= 0; ++v7 )
        {
          if ( v7 >= v14 )
            break;
          v12 = 0LL;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
                v15,
                v7,
                &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                &v12);
          if ( i >= 0 )
            i = lambda_c785ec2fede345fb65fc7503a339b520_::operator()(a3, v12);
          v11 = v12;
          if ( v12 )
          {
            v12 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      v8 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)i;
}
