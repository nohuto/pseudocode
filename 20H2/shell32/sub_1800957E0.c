/*
 * XREFs of sub_1800957E0 @ 0x1800957E0
 * Callers:
 *     sub_180095250 @ 0x180095250 (sub_180095250.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     CloseHandle @ 0x180112D03 (CloseHandle.c)
 */

LPVOID __fastcall sub_1800957E0(LPVOID lpMem)
{
  void *v2; // rcx
  HKEY v3; // rcx
  _TP_WORK *v4; // rcx

  *(_QWORD *)lpMem = off_1805916C0;
  *((_QWORD *)lpMem + 1) = off_1805916A0;
  v2 = (void *)*((_QWORD *)lpMem + 3);
  if ( v2 )
    CloseHandle(v2);
  v3 = (HKEY)*((_QWORD *)lpMem + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)lpMem + 8);
  if ( v4 )
    CloseThreadpoolWork(v4);
  CoTaskMemFree(*((LPVOID *)lpMem + 10));
  sub_1800687A0(lpMem);
  return lpMem;
}
