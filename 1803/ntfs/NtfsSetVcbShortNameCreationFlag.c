/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1C015D168
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01D99C0 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0086F10;
  if ( dword_1C0086F10 == 1
    || dword_1C0086F10 == 2 && a3
    || dword_1C0086F10 == 3
    && (result = *(_QWORD *)(a2 + 240), (*(_DWORD *)(*(_QWORD *)(result + 16) + 48LL) & 0x100) == 0) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000000);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0x7FFFFFFFu);
  }
  return result;
}
