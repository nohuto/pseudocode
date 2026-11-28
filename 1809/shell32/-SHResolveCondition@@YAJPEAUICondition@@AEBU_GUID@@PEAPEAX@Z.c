/*
 * XREFs of ?SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802173AC
 * Callers:
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x18021743C (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C9C4 (-SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AE.c)
 */

__int64 __fastcall SHResolveCondition(struct ICondition *a1, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  const struct _GUID *v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    McTemplateU0(v5, (__int64)&ShellTraceId_StructuredQuery_Resolve_Start, v6);
  v9 = SHResolveConditionEx(a1, 0, &SystemTime, v7, a3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    McTemplateU0(v8, (__int64)&ShellTraceId_StructuredQuery_Resolve_Stop, v10);
  return v9;
}
