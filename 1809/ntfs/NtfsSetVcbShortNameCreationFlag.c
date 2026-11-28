/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1C0177D64
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01FAF40 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( dword_1C0090050 == 1
    || dword_1C0090050 == 2 && a3
    || dword_1C0090050 == 3 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL) & 0x100) == 0 )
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
