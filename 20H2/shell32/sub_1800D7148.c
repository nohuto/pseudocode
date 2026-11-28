/*
 * XREFs of sub_1800D7148 @ 0x1800D7148
 * Callers:
 *     sub_1800D6DC0 @ 0x1800D6DC0 (sub_1800D6DC0.c)
 *     sub_1801CAD10 @ 0x1801CAD10 (sub_1801CAD10.c)
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 * Callees:
 *     sub_1800D71A8 @ 0x1800D71A8 (sub_1800D71A8.c)
 */

__int64 __fastcall sub_1800D7148(__int64 a1)
{
  HANDLE *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v1 = (HANDLE *)(a1 + 1040);
  v2 = 0;
  if ( *(_QWORD *)(a1 + 1040) )
    goto LABEL_10;
  if ( (int)sub_1800D71A8(a1, L"Global\\CDBurnExclusive", a1 + 1040) < 0 )
    sub_1800D71A8(v3, L"CDBurnExclusive", v1);
  if ( *v1 )
  {
LABEL_10:
    if ( !WaitForSingleObject(*v1, 0) )
      return 1;
  }
  return v2;
}
