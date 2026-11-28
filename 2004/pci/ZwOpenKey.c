/*
 * XREFs of ZwOpenKey @ 0x1C000F275
 * Callers:
 *     sub_1C003E68C @ 0x1C003E68C (sub_1C003E68C.c)
 *     sub_1C003F3EC @ 0x1C003F3EC (sub_1C003F3EC.c)
 *     sub_1C0045150 @ 0x1C0045150 (sub_1C0045150.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwOpenKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  return __imp_ZwOpenKey(KeyHandle, DesiredAccess, ObjectAttributes);
}
