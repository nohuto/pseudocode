/*
 * XREFs of ZwClose @ 0x1C000F21B
 * Callers:
 *     sub_1C003E68C @ 0x1C003E68C (sub_1C003E68C.c)
 *     sub_1C003F3EC @ 0x1C003F3EC (sub_1C003F3EC.c)
 *     sub_1C0045150 @ 0x1C0045150 (sub_1C0045150.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwClose(HANDLE Handle)
{
  return __imp_ZwClose(Handle);
}
