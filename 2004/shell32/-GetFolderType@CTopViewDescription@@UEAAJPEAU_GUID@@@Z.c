/*
 * XREFs of ?GetFolderType@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x1800DAC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetFolderType(CTopViewDescription *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)((char *)this + 40);
  return result;
}
