/*
 * XREFs of sub_18022164C @ 0x18022164C
 * Callers:
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_180427650 @ 0x180427650 (sub_180427650.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18022164C(LPVOID lpTlsValue)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  AcquireSRWLockExclusive(&stru_1806DB228);
  v3 = dword_1806D9F2C;
  if ( dword_1806D9F2C )
    goto LABEL_11;
  v3 = TlsAlloc();
  dword_1806D9F2C = v3;
  if ( v3 == -1 )
  {
    v2 = sub_180036360();
    v3 = dword_1806D9F2C;
  }
  dword_1806DB220 = 0;
  if ( !v2 )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_1806DB220;
    else
      v2 = sub_180036360();
  }
  ReleaseSRWLockExclusive(&stru_1806DB228);
  return v2;
}
