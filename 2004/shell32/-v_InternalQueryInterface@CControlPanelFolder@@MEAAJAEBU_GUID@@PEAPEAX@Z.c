/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008EA80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder::v_InternalQueryInterface(CControlPanelFolder *this, IID *riid, void **ppv)
{
  __int64 (__fastcall ***v3)(_QWORD, IID *, void **); // rdi
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  HRESULT v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, IID *, void **))*((_QWORD *)this + 14);
  if ( v3 )
  {
    v7 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v3;
    v11 = 0LL;
    v8 = (*v7)(v3, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, IID *, void **))(*(_QWORD *)v11 + 32LL))(v11, riid, ppv);
      if ( v8 == -2147467262 )
      {
        v8 = QISearch(this, &stru_180591780, riid, ppv);
        if ( v8 == -2147467262 )
          v8 = (**v3)(v3, riid, ppv);
      }
    }
    v9 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)QISearch(this, &stru_180591780, riid, ppv);
  }
  return (unsigned int)v8;
}
