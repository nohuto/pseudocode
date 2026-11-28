/*
 * XREFs of BaseValidateNetbiosName @ 0x180101A18
 * Callers:
 *     BaseSetNetbiosName @ 0x180101690 (BaseSetNetbiosName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BaseValidateNetbiosName(wchar_t *String)
{
  __int64 v1; // rbx
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp+10h] BYREF

  v1 = -1LL;
  do
    ++v1;
  while ( String[v1] );
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, String, 2 * v1) >= 0
    && BytesInMultiByteString - 1 <= 0xE
    && wcscspn(String, asc_180241ED0) >= (unsigned int)v1
    && *String != 32
    && String[(unsigned int)(v1 - 1)] != 32 )
  {
    return 1LL;
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
