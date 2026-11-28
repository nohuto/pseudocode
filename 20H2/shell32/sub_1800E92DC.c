/*
 * XREFs of sub_1800E92DC @ 0x1800E92DC
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x1800E9230 (SHAddDefaultPropertiesByExt.c)
 *     sub_180281774 @ 0x180281774 (sub_180281774.c)
 * Callees:
 *     sub_1800E93E8 @ 0x1800E93E8 (sub_1800E93E8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E92DC(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  HRESULT v5; // ebx
  unsigned int v6; // esi
  __int64 v10; // rax
  const PROPERTYKEY *v11; // rdx
  void *ppv; // [rsp+30h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-60h] BYREF

  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a2 )
      break;
    v10 = *a3;
    memset(&pvar, 0, sizeof(pvar));
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v10 + 40))(a3, a1 + 20LL * v6, &pvar);
    if ( (v5 < 0 || !pvar.vt)
      && (!a4 || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 72LL))(a4, a1 + 20LL * v6)) )
    {
      v5 = sub_1800E93E8(a1 + 20LL * v6, &pvar);
      if ( !v5 )
      {
        v11 = (const PROPERTYKEY *)(a1 + 20LL * v6);
        if ( a4 )
        {
          v5 = PSCreateSimplePropertyChange(PKA_SET, v11, &pvar, &stru_18060E0F0, &ppv);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a4 + 48LL))(a4, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(*a3 + 48))(a3, v11, &pvar);
        }
      }
    }
    PropVariantClear(&pvar);
    ++v6;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
