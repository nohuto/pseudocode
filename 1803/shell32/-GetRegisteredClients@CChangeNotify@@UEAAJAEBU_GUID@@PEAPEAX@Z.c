/*
 * XREFs of ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180208890
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800D94AC (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180209A9C (-_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::GetRegisteredClients(CChangeNotify *this, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  int v7; // eax
  const struct _GUID *v8; // rdx
  CRegisteredClient *v9; // rcx
  __int64 **v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  void *v13; // [rsp+30h] [rbp-38h] BYREF
  void *v14; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, &v13);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v11 = (__int64 **)((char *)this + 56);
    while ( 1 )
    {
      LOBYTE(v7) = CLinkedWalk<CRegisteredClient>::Step(&v11);
      if ( !v7 )
        break;
      if ( v12 )
        v9 = (CRegisteredClient *)(v12 + 8);
      else
        v9 = 0LL;
      if ( (int)CRegisteredClient::_GetDataSnapshot(v9, v8, &v14) >= 0 )
      {
        (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v13 + 40LL))(v13, v14);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v13)(v13, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v6;
}
