/*
 * XREFs of ?GetOrigFlags@CFilterWorkerItem@@UEAAJPEAW4FISFLAGS@@@Z @ 0x1800CF150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterWorkerItem::GetOrigFlags(CFilterWorkerItem *this, enum FISFLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 5);
  return 0LL;
}
