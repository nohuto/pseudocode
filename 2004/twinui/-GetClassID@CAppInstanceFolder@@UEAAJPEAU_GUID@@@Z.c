/*
 * XREFs of ?GetClassID@CAppInstanceFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800A02A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::GetClassID(CAppInstanceFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AppInstanceFolder;
  return result;
}
