/*
 * XREFs of NtfsDissectName @ 0x1C0022778
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsDissectName(UNICODE_STRING *a1, _UNICODE_STRING *a2, _UNICODE_STRING *a3)
{
  UNICODE_STRING Path; // [rsp+20h] [rbp-18h] BYREF

  Path = *a1;
  FsRtlDissectName(&Path, a2, a3);
  if ( a3->Length && *a3->Buffer == 92 )
    return 3221225523LL;
  else
    return 0LL;
}
