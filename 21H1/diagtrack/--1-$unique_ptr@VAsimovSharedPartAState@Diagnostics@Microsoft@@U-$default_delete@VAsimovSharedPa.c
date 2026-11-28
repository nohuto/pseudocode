/*
 * XREFs of ??1?$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VAsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B2760
 * Callers:
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B27B8 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$3 @ 0x1802BAE97 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E974 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x1A98);
  }
}
