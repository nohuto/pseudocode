/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1C01A3A74
 * Callers:
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C0233F60 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( dword_1C0095054 == 1
    || dword_1C0095054 == 2 && a3
    || dword_1C0095054 == 3 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x100) == 0 )
  {
    result = *(unsigned int *)(a2 + 4);
    if ( (int)result >= 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000000);
  }
  else
  {
    result = *(unsigned int *)(a2 + 4);
    if ( (int)result < 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0x7FFFFFFFu);
  }
  return result;
}
