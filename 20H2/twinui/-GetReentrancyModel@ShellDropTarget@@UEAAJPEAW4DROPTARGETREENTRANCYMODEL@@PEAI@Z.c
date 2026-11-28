/*
 * XREFs of ?GetReentrancyModel@ShellDropTarget@@UEAAJPEAW4DROPTARGETREENTRANCYMODEL@@PEAI@Z @ 0x18009FE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::GetReentrancyModel(
        ShellDropTarget *this,
        enum DROPTARGETREENTRANCYMODEL *a2,
        unsigned int *a3)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 2;
  result = 0LL;
  *a3 = 0;
  return result;
}
