/*
 * XREFs of NtfsCheckFileName @ 0x1C00156F0
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x1C0105FD0 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckFileName(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int8 v4; // r10
  __int64 v5; // rax

  if ( a3 >= 0x44 && (v4 = *(_BYTE *)(a2 + 64)) != 0 && 2 * (unsigned __int64)v4 <= (unsigned __int64)(a3 - 68) + 2 )
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( (*(_DWORD *)(v5 + 184) & 0x200) == 0
      || (*(_QWORD *)a2 & 0xFFFFFFFFFFFFuLL) < *(__int64 *)(v5 + 32) >> *(_BYTE *)(a1 + 492) )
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
