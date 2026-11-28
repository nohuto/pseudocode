/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x1C0059ACC
 * Callers:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002D204 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01758E8 (NtfsSetAndGetVolumeTimes.c)
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C020C2C8 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C00194D0 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qDii @ 0x1C0059D58 (WPP_SF_qDii.c)
 *     WPP_SF_qDqqiD @ 0x1C0059DCC (WPP_SF_qDqqiD.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C024B608 (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // r14
  __int64 v8; // rcx
  int v9; // r15d
  unsigned __int8 v10; // r13
  int v11; // r12d
  __int64 v12; // rbx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  int v14; // [rsp+98h] [rbp+10h]

  result = (__int64)&retaddr;
  v14 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = *(_QWORD *)(a1 + 104);
  v9 = *(_DWORD *)(v8 + 16);
  if ( v7 )
  {
    if ( (dword_1C0090350 & 0x10000) == 0
      || (*(_DWORD *)(v7 + 5524) & 0x200) == 0
      || (result = *(unsigned int *)(v7 + 4), (result & 8) != 0)
      || (*(_DWORD *)(v8 + 12) & 0x400000) != 0 )
    {
      v10 = 0;
      if ( *(_QWORD *)(a1 + 344) || *(_QWORD *)(v8 + 344) || *(_QWORD *)(a1 + 328) || *(_QWORD *)(v8 + 328) )
        return result;
    }
    else
    {
      v10 = 1;
    }
    v11 = *(_DWORD *)(v7 + 4) & 8;
    if ( a3 )
    {
      v12 = *a3;
    }
    else if ( a4 )
    {
      v12 = *(_QWORD *)(a4 + 8);
    }
    else
    {
      v12 = InvalidFileReference;
    }
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qDqqiD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, a3, a4, a5, v9);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qDii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v11 != 0,
        v12 & 0xFFFFFFFFFFFFLL,
        v7,
        v11 != 0,
        v12 & 0xFFFFFFFFFFFFLL,
        a5);
    }
    NtfsCorruptionBreakPointTest(a1, v14);
    result = NtfsSetVcbDirtyFlag(a1, v7, a5, v14, 1, v10 << 6);
    if ( v9 < 0 )
    {
      result = *(_QWORD *)(a1 + 104);
      *(_DWORD *)(result + 16) = v9;
    }
    if ( v10 )
      KeBugCheckEx(0x24u, 0xBC0023135CuLL, v12 & 0xFFFFFFFFFFFFLL, HIWORD(v12), 0LL);
  }
  return result;
}
