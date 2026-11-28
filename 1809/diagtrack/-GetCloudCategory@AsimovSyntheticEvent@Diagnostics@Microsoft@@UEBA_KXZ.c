/*
 * XREFs of ?GetCloudCategory@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180005BD0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetCloudCategory(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  return *((_QWORD *)this + 90);
}
