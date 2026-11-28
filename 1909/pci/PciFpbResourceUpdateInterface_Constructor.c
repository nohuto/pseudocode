/*
 * XREFs of PciFpbResourceUpdateInterface_Constructor @ 0x1C005DE80
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciFpbResourceUpdateInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  int v5; // eax
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 1184);
  if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    return 3221225659LL;
  if ( a4 < 0x28u )
    return 3221225507LL;
  memset(a5, 0, a4);
  *a5 = 40;
  *((_QWORD *)a5 + 2) = PciFpbResourceUpdateInterface_Reference;
  *((_QWORD *)a5 + 3) = PciFpbResourceUpdateInterface_Dereference;
  *((_QWORD *)a5 + 4) = PciFpbResourceUpdateInterface_GetUpdatedBusResource;
  result = 0LL;
  *((_QWORD *)a5 + 1) = a1;
  return result;
}
