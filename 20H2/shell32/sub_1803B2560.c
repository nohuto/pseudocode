/*
 * XREFs of sub_1803B2560 @ 0x1803B2560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B28EC @ 0x1803B28EC (sub_1803B28EC.c)
 *     sub_1803B3388 @ 0x1803B3388 (sub_1803B3388.c)
 */

__int64 __fastcall sub_1803B2560(__int64 a1, __int64 a2, __int64 a3, VARIANT *a4)
{
  __int64 v7; // rcx
  HRESULT v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  PROPVARIANT pPropVar; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->pRecInfo = 0LL;
  memset(&pPropVar, 0, sizeof(pPropVar));
  if ( (int)sub_1803B28EC(a2, a3, &pPropVar) >= 0 && pPropVar.vt )
  {
    v8 = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  else
  {
    v8 = sub_1803B3388(v7, a2, &stru_1805F4748, &v11, &pv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, VARIANT *))(*(_QWORD *)v11 + 136LL))(v11, pv, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v8;
}
