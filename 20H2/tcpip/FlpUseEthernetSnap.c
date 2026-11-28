/*
 * XREFs of FlpUseEthernetSnap @ 0x1C01A6F4C
 * Callers:
 *     Fl8pInitializeInterface @ 0x1C01A5780 (Fl8pInitializeInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlpUseEthernetSnap(__int64 a1)
{
  bool result; // al
  char v2; // [rsp+60h] [rbp+8h] BYREF

  result = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2
        && (v2 = -1, NsiGetParameter(0LL, &NPI_MS_IPV4_MODULEID, 6LL, 0LL, 0, 0, &v2, 1, 114), v2 != -1)
        && v2 != 0;
  return result;
}
