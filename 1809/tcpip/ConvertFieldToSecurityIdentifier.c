/*
 * XREFs of ConvertFieldToSecurityIdentifier @ 0x1C0156DC0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToSecurityIdentifier(unsigned __int16 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 0xFFFFLL;
  if ( a1 != 0xFFFF )
  {
    result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1 + 8) + 8LL) + 8LL) + 8LL);
    *a3 = *(_QWORD *)result;
  }
  return result;
}
