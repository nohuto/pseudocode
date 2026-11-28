/*
 * XREFs of ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180058B68
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180016F94 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(Microsoft::Diagnostics::IAsimovEvent *this)
{
  const struct _GUID *v1; // rax

  v1 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 56LL))(this);
  return Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v1);
}
