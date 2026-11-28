/*
 * XREFs of ?GetFolderCapabilities@CHomeGroupUserGroupedFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z @ 0x1800CF780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetFolderCapabilities(
        CHomeGroupUserGroupedFolder *this,
        enum NSTCFOLDERCAPABILITIES a2,
        enum NSTCFOLDERCAPABILITIES *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = a2 & 2;
  return result;
}
