/*
 * XREFs of NtOfsMarkFileModified @ 0x1C02561B0
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002AAC8 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004643C (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B760 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C025AE20 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C025DD5C (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C025DE4C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C025DFD4 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025E888 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
    NtfsUpdateFcbTimestamps(a2, 0x80000000);
  NtfsReleaseFcbEx(a1, a2, 0);
}
