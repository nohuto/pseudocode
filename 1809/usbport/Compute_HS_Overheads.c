/*
 * XREFs of Compute_HS_Overheads @ 0x1C001F03C
 * Callers:
 *     Allocate_HS @ 0x1C001ED04 (Allocate_HS.c)
 *     Deallocate_HS @ 0x1C00348F8 (Deallocate_HS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_HS_Overheads(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned __int16 v3; // ax
  int v4; // ecx
  __int64 result; // rax
  int v6; // ecx

  v3 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    if ( (int)(*(_DWORD *)(a1 + 8) << 28) >> 28 == 3 )
      v6 = 0;
    else
      v6 = v3 + 36;
    result = (unsigned int)v3 + 58;
  }
  else
  {
    v4 = v3;
    result = (unsigned int)v3 + 39;
    v6 = v4 + 38;
  }
  *a2 = result;
  *a3 = v6;
  return result;
}
