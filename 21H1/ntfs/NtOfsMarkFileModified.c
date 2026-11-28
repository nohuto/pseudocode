/*
 * XREFs of NtOfsMarkFileModified @ 0x1C0281C64
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002D464 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0048C30 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060620 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0286AB0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C02899B4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0289AA8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0289C30 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028A4EC (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028CE50 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
    NtfsUpdateFcbTimestamps(a2, 0x80000000);
  NtfsReleaseFcbEx(a1, a2, 0);
}
