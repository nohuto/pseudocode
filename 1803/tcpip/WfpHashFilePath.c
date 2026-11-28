/*
 * XREFs of WfpHashFilePath @ 0x1C01319F8
 * Callers:
 *     WfpLookupFilePathEntry @ 0x1C0131C34 (WfpLookupFilePathEntry.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0132424 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpHashFilePath(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int8 *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v2 = *(unsigned __int8 **)(a1 + 8);
  v4 = 0LL;
  WfpUpdateHash(v2, v1, &v4);
  return v4;
}
