/*
 * XREFs of ?SizeThread_AddRefCallBack@@YAKPEAX@Z @ 0x1800DC880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SizeThread_AddRefCallBack(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 162);
  *((_DWORD *)a1 + 163) = 1;
  return 0LL;
}
