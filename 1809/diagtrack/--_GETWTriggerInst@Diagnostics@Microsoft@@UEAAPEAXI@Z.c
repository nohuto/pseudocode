/*
 * XREFs of ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801C53E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B1360 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 744);
  *((_QWORD *)this + 81) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 664);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x320);
  return this;
}
