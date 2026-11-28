/*
 * XREFs of ??8TimeTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1801732A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::TimeTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v5; // [rsp+38h] [rbp+10h] BYREF

  return *(_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v5) == 1
      && InlineIsEqualGUID((const struct _GUID *)(a2 + 64), (const struct _GUID *)(a1 + 64))
      && *(_BYTE *)(a2 + 41) == *(_BYTE *)(a1 + 41)
      && *(_QWORD *)(a2 + 48) == *(_QWORD *)(a1 + 48);
}
