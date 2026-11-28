/*
 * XREFs of ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023BD3C
 * Callers:
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023BB6C (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023CBEC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023D9E0 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::Tenant::Tenant(Microsoft::Diagnostics::Tenant *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Tenant::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  *((_BYTE *)this + 88) = 0;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  return this;
}
