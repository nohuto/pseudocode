/*
 * XREFs of sub_1800EAC74 @ 0x1800EAC74
 * Callers:
 *     sub_1800EABC0 @ 0x1800EABC0 (sub_1800EABC0.c)
 *     sub_1800EE40C @ 0x1800EE40C (sub_1800EE40C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1800EAC74(LPVOID lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)lpMem + 2);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)lpMem + 6);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)lpMem + 7);
  if ( v4 )
    CloseHandle(v4);
  CoTaskMemFree(*((LPVOID *)lpMem + 1));
  sub_1800444F8((__int64 *)lpMem + 3);
  sub_1800444F8((__int64 *)lpMem + 4);
  sub_180111ECC(lpMem);
  return lpMem;
}
