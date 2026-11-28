/*
 * XREFs of NtOfsMarkFileModified @ 0x1C0255B70
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002A638 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0045E7C (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B1A0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C025A7E0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C025D71C (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C025D80C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C025D994 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025E248 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0260B94 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
    NtfsUpdateFcbTimestamps(a2, 0x80000000);
  NtfsReleaseFcbEx(a1, a2, 0);
}
