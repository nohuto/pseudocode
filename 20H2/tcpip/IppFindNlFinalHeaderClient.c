/*
 * XREFs of IppFindNlFinalHeaderClient @ 0x1C0168F0C
 * Callers:
 *     IppValidateHeaderChain @ 0x1C00A787C (IppValidateHeaderChain.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 */

char __fastcall IppFindNlFinalHeaderClient(__int64 a1, int a2, _QWORD *a3)
{
  char result; // al
  __int64 v4; // r9

  result = a2;
  v4 = a1 + 8 * (a2 + 8LL * a2 + 62);
  if ( *(_BYTE *)(v4 + 48)
    || !*(_QWORD *)(v4 + 8) && (result = RoReferenceEx((volatile signed __int32 *)(v4 + 52))) == 0 )
  {
    v4 = 0LL;
  }
  *a3 = v4;
  return result;
}
