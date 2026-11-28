/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x1800584FC
 * Callers:
 *     BaseRegGetBestAncestor @ 0x180058128 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x180058380 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800ECC34 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     BaseRegConstructUserClassPrefix @ 0x180032DF8 (BaseRegConstructUserClassPrefix.c)
 */

NTSTATUS __fastcall BaseRegTranslateToUserClassKey(__int64 a1, _UNICODE_STRING *a2, USHORT *a3)
{
  __int64 v3; // r10
  _WORD *v4; // r11
  __int16 v7; // r9
  NTSTATUS result; // eax
  UNICODE_STRING Source; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 4);
  v4 = *(_WORD **)(a1 + 16);
  v7 = 2 * ((v4[v3 + 2] != 0) - (_WORD)v3);
  Source.Buffer = &v4[*(unsigned __int16 *)(a1 + 4) - (v4[v3 + 2] != 0) + 2];
  Source.Length = *v4 + v7;
  result = BaseRegConstructUserClassPrefix(a1, a2);
  if ( result >= 0 )
  {
    *a3 = a2->Length;
    return RtlAppendUnicodeStringToString(a2, &Source);
  }
  return result;
}
