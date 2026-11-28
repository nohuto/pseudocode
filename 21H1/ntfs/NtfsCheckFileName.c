/*
 * XREFs of NtfsCheckFileName @ 0x1C00028D0
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x1C00DE390 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckFileName(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rax

  if ( a3 >= 0x44
    && *(_BYTE *)(a2 + 64)
    && 2 * (unsigned __int64)*(unsigned __int8 *)(a2 + 64) <= (unsigned __int64)(a3 - 68) + 2 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( (*(_DWORD *)(v4 + 184) & 0x200) == 0
      || (*(_QWORD *)a2 & 0xFFFFFFFFFFFFuLL) < *(__int64 *)(v4 + 32) >> *(_BYTE *)(a1 + 492) )
    {
      return 1;
    }
    if ( a4 )
      *a4 = 0;
  }
  else if ( a4 )
  {
    *a4 = 64;
  }
  return 0;
}
