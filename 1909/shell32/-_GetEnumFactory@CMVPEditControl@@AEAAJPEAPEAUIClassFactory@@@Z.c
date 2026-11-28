/*
 * XREFs of ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z @ 0x1802FF464
 * Callers:
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1802FE6CC (-_EnsureMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FB66C (-CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetEnumFactory(CMVPEditControl *this, struct IClassFactory **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  struct _tagpropertykey v6; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
    if ( (int)result >= 0 )
      return CMVQueryEnumFactory_Create(&v6, v5, (void **)a2);
  }
  return result;
}
