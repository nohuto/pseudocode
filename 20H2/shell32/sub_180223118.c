/*
 * XREFs of sub_180223118 @ 0x180223118
 * Callers:
 *     sub_180220F60 @ 0x180220F60 (sub_180220F60.c)
 *     sub_180223424 @ 0x180223424 (sub_180223424.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180223118(LPVOID lpTlsValue)
{
  unsigned int v2; // ebx
  DWORD v3; // eax
  signed int v4; // eax

  v2 = 0;
  AcquireSRWLockExclusive(&stru_1806DB218);
  v3 = dword_1806D9F00;
  if ( !dword_1806D9F00 )
  {
    v3 = TlsAlloc();
    dword_1806D9F00 = v3;
    if ( v3 == -1 )
    {
      v4 = sub_180036360();
      dword_1806DA850 = 0;
      v2 = v4;
      if ( v4 )
        goto LABEL_9;
      v3 = dword_1806D9F00;
    }
    else
    {
      dword_1806DA850 = 0;
    }
  }
  if ( TlsSetValue(v3, lpTlsValue) )
    ++dword_1806DA850;
  else
    v2 = sub_180036360();
LABEL_9:
  ReleaseSRWLockExclusive(&stru_1806DB218);
  return v2;
}
