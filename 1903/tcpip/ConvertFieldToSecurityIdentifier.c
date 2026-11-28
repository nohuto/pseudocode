/*
 * XREFs of ConvertFieldToSecurityIdentifier @ 0x1C0158778
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToSecurityIdentifier(unsigned __int16 a1, __int64 a2, __int16 a3, __int64 *a4)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 *v6; // rcx

  *a4 = 0LL;
  result = 0xFFFFLL;
  if ( a1 != 0xFFFF )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1 + 8) + 8LL);
    if ( (a3 & 0x100) == 0 )
      v5 += 8LL;
    v6 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
    result = *v6;
    *a4 = *v6;
  }
  return result;
}
