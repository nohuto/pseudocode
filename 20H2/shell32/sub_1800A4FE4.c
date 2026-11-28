/*
 * XREFs of sub_1800A4FE4 @ 0x1800A4FE4
 * Callers:
 *     sub_1800A4E2C @ 0x1800A4E2C (sub_1800A4E2C.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1800A4FE4(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&ProviderId, (PENABLECALLBACK)sub_18009EC40, a3, a4);
  return result;
}
