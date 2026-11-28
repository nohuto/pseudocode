/*
 * XREFs of ??1?$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VAsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800BAF84
 * Callers:
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$2 @ 0x1800BAD2B (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005021C (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState(*a1);
    operator delete(v1);
  }
}
