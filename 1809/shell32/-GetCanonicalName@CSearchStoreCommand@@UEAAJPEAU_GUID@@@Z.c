/*
 * XREFs of ?GetCanonicalName@CSearchStoreCommand@@UEAAJPEAU_GUID@@@Z @ 0x1800D2DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchStoreCommand::GetCanonicalName(CSearchStoreCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)*((_QWORD *)this - 2);
  return result;
}
