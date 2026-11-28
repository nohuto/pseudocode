/*
 * XREFs of ?GetProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800139B4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::EnterpriseData::GetProgramFlags(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  return *((_QWORD *)this + 85);
}
