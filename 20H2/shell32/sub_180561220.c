/*
 * XREFs of sub_180561220 @ 0x180561220
 * Callers:
 *     sub_180561098 @ 0x180561098 (sub_180561098.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_180561220(void *a1, _DWORD *a2)
{
  int v2; // ebx
  NTSTATUS result; // eax
  ULONG v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = 4;
  result = NtQueryInformationToken(a1, TokenUIAccess, &v6, 4u, &v5);
  if ( result >= 0 )
  {
    LOBYTE(v2) = v6 != 0;
    *a2 = v2;
  }
  return result;
}
