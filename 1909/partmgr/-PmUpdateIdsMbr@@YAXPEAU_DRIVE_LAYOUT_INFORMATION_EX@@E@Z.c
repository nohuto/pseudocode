/*
 * XREFs of ?PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0026B44
 * Callers:
 *     PmUpdateIds @ 0x1C0026C40 (PmUpdateIds.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     ?PmUuidCreate@@YAXPEAU_GUID@@@Z @ 0x1C0026BF0 (-PmUuidCreate@@YAXPEAU_GUID@@@Z.c)
 */

void __fastcall PmUpdateIdsMbr(struct _DRIVE_LAYOUT_INFORMATION_EX *a1)
{
  __int64 v2; // rsi
  DWORD v3; // ebx
  _DWORD Buffer[10]; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v5; // [rsp+48h] [rbp-20h] BYREF

  v2 = *((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, sizeof(Buffer));
  v5 = GUID_NULL;
  do
  {
    PmUuidCreate(&v5);
    v3 = *(_DWORD *)&v5.Data4[4] ^ *(_DWORD *)v5.Data4 ^ *(_DWORD *)&v5.Data2 ^ v5.Data1;
    Buffer[6] = v3;
  }
  while ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 192), Buffer) );
  a1->Mbr.Signature = v3;
}
