/*
 * XREFs of NtOfsMarkFileModified @ 0x1C0221320
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004067C (NtfsClearDesiredStorageClass.c)
 *     NtfsSetDesiredStorageClass @ 0x1C00407DC (NtfsSetDesiredStorageClass.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C0228954 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0228A44 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  NtfsReleaseFcbEx(a1, a2, 0);
}
