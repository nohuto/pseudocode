/*
 * XREFs of EQoSpGetPolicyProfile @ 0x1C020A954
 * Callers:
 *     EQoSpNetRateControlSet @ 0x1C020AAD0 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpGetPolicyProfile(_DWORD *a1, __int16 a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  unsigned int v4; // r9d
  int v5; // ecx
  __int64 v6; // rcx

  v2 = *(_QWORD *)a1;
  result = *(_QWORD *)a1 + *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  if ( result )
  {
    v4 = a1[2];
    v5 = *a1 + *(_DWORD *)(*(_QWORD *)a1 + 72LL);
    while ( v5 - (int)v2 <= v4 )
    {
      if ( *(_WORD *)result == a2 )
        return result;
      v6 = *(_QWORD *)(result + 8);
      if ( !v6 )
        break;
      result = v6 + v2;
      v5 = v6 + v2;
      if ( !result )
        return result;
    }
    return 0LL;
  }
  return result;
}
