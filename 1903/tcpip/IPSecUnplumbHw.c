/*
 * XREFs of IPSecUnplumbHw @ 0x1C02507B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 *     WfpErrorToNtStatus @ 0x1C017691C (WfpErrorToNtStatus.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C024F9A4 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecUninitOffloadParams @ 0x1C0250784 (IPSecUninitOffloadParams.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C025361C (IPSecTaskOffloadDeleteSa.c)
 */

__int64 __fastcall IPSecUnplumbHw(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r10
  volatile signed __int32 *v7; // rax
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+28h] [rbp-10h]
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF
  PVOID v13; // [rsp+48h] [rbp+10h] BYREF
  PVOID v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1[4];
  v14 = a1;
  v12 = (_DWORD *)v3;
  v4 = *(_QWORD *)(v3 + 16);
  LOBYTE(a3) = *(_BYTE *)(v3 + 32);
  v13 = (PVOID)a1[2];
  v5 = IPSecTaskOffloadDeleteSa(v13, v4, a3, *(unsigned int *)(v4 + 64));
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v11 = WfpErrorToNtStatus(v5);
      v10 = *(_DWORD *)(*(_QWORD *)(v4 + 56) + 8LL);
      WPP_SF_qDd(
        *(_QWORD *)(v6 + 24),
        0x12u,
        (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
        *(_QWORD *)(v3 + 8),
        v10,
        v11);
    }
    if ( *(_DWORD *)(v3 + 28) == 4 )
      _InterlockedIncrement(&dword_1C0206B40);
    else
      _InterlockedIncrement(&dword_1C0206B44);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(v4 + 56) + 8LL);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
      *(_QWORD *)(v3 + 8),
      v9);
  }
  _InterlockedDecrement(&dword_1C0206A58);
  v7 = (volatile signed __int32 *)&unk_1C0206B30;
  if ( v12[7] != 4 )
    v7 = (volatile signed __int32 *)&unk_1C0206B34;
  _InterlockedDecrement(v7);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 68));
  IPSecUninitOffloadParams((__int64)v12);
  WfpNamedPoolFree(0x4F6F7449u, (PVOID *)&v12);
  return IPSecDeallocateOffloadSaDelete(&v14, &v13);
}
