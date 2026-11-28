/*
 * XREFs of ?PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0027B40
 * Callers:
 *     PmUpdateIds @ 0x1C0027C50 (PmUpdateIds.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B8C0 (__security_check_cookie.c)
 *     ?PmUuidCreate@@YAXPEAU_GUID@@@Z @ 0x1C0027BF4 (-PmUuidCreate@@YAXPEAU_GUID@@@Z.c)
 */

void __fastcall PmUpdateIdsMbr(struct _DRIVE_LAYOUT_INFORMATION_EX *a1)
{
  __int64 v2; // rsi
  DWORD v3; // ebx
  __int128 Buffer; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  struct _GUID v7; // [rsp+48h] [rbp-20h] BYREF

  Buffer = 0LL;
  v5 = 0LL;
  v2 = *((_QWORD *)PmControlObject + 8);
  v6 = 0LL;
  v7 = GUID_NULL;
  do
  {
    PmUuidCreate(&v7);
    v3 = *(_DWORD *)&v7.Data4[4] ^ *(_DWORD *)v7.Data4 ^ *(_DWORD *)&v7.Data2 ^ v7.Data1;
    DWORD2(v5) = v3;
  }
  while ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 192), &Buffer) );
  a1->Mbr.Signature = v3;
}
