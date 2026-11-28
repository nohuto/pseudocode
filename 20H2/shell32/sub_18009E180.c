/*
 * XREFs of sub_18009E180 @ 0x18009E180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18009E180(_QWORD *that, IID *riid, void **ppv)
{
  __int64 (__fastcall ***v3)(_QWORD, IID *, void **); // rdi
  __int64 (__fastcall **v7)(_QWORD, void *, __int64 *); // rax
  HRESULT v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, IID *, void **))that[14];
  if ( v3 )
  {
    v7 = (__int64 (__fastcall **)(_QWORD, void *, __int64 *))*v3;
    v11 = 0LL;
    v8 = (*v7)(v3, &unk_1805F88B0, &v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, IID *, void **))(*(_QWORD *)v11 + 32LL))(v11, riid, ppv);
      if ( v8 == -2147467262 )
      {
        v8 = QISearch(that, &stru_180595050, riid, ppv);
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
    return (unsigned int)QISearch(that, &stru_180595050, riid, ppv);
  }
  return (unsigned int)v8;
}
