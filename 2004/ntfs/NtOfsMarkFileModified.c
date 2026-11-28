/*
 * XREFs of NtOfsMarkFileModified @ 0x1C0280484
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002CE94 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C00484D0 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005FEC0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C02852D0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C02881D4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C02882C8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0288450 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0288D0C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028B670 (SetEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A888 (NtfsUpdateFcbTimestamps.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
    NtfsUpdateFcbTimestamps(a2, 0x80000000);
  NtfsReleaseFcbEx(a1, a2, 0);
}
