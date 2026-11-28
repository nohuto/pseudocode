/*
 * XREFs of GetRelatedPropertyValue @ 0x1800090F4
 * Callers:
 *     GetPropertyTooltip @ 0x18000904C (GetPropertyTooltip.c)
 *     ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x1803F9E94 (-_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 * Callees:
 *     GetPropertyValue @ 0x18000A38C (GetPropertyValue.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRelatedPropertyValue(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v7; // rax
  int PropertyValue; // ebx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  v7 = *a2;
  v10 = 0LL;
  PropertyValue = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v7 + 192))(
                    a2,
                    a3,
                    &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    &v10);
  if ( PropertyValue >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    PropertyValue = GetPropertyValue(a1, v10, &pvar);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, _QWORD *))(*(_QWORD *)v10 + 176LL))(
                        v10,
                        &pvar,
                        0LL,
                        a4);
      if ( a5 )
        (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v10 + 64LL))(v10, 1LL, a5);
    }
    PropVariantClear(&pvar);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)PropertyValue;
}
