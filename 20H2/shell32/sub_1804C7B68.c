/*
 * XREFs of sub_1804C7B68 @ 0x1804C7B68
 * Callers:
 *     sub_1804C98E0 @ 0x1804C98E0 (sub_1804C98E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804C7B68(__int64 a1, __int64 a2, const PROPERTYKEY *a3, const PROPVARIANT *a4)
{
  __int64 v7; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( a3->pid )
    goto LABEL_11;
  v7 = *(_QWORD *)&a3->fmtid.Data1;
  if ( !*(_QWORD *)&a3->fmtid.Data1 )
    v7 = *(_QWORD *)a3->fmtid.Data4;
  if ( v7 )
  {
LABEL_11:
    if ( a4->vt
      && (*(unsigned int (__fastcall **)(__int64, const PROPERTYKEY *))(*(_QWORD *)a2 + 72LL))(a2, a3)
      && PSCreateSimplePropertyChange(PKA_SET, a3, a4, &stru_18060E0F0, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)a2 + 48LL))(a2, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
