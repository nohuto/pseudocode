/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0250030
 * Callers:
 *     IPSecReceiveOffload @ 0x1C024C180 (IPSecReceiveOffload.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C019F478 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecClearSaOffload @ 0x1C024B444 (IPSecClearSaOffload.c)
 */

__int64 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  unsigned int v4; // r10d
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ecx
  int v13; // r10d
  __int64 result; // rax
  bool v15; // zf
  struct _LOCK_STATE_EX v16; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 152);
  if ( (v4 & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v16);
    v9 = a2;
    if ( (*(_DWORD *)(a2 + 504) & 2) != 0 )
      v9 = *(_QWORD *)(a2 + 8);
    v17 = (volatile signed __int32 *)v9;
    if ( v9 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v9);
      WfpReleaseFastReadLock(&gIPsecHashtableLock, &v16);
      IPsecFindAndDeleteSaFromSaList(a2, v10);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_ac39c070950932038bf147333ac88aa1_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v9 + 216));
      }
      IPSecClearSaOffload(v9, 4u);
      IPSecDeRefSa(v11, &v17);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_ac39c070950932038bf147333ac88aa1_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastReadLock(&gIPsecHashtableLock, &v16);
    }
    IPSecClearSaOffload(a2, 4u);
    v4 = *(_DWORD *)(a1 + 152);
  }
  v12 = HIWORD(v4);
  v13 = v4 & 2;
  result = v13 != 0;
  *a3 = result;
  if ( v13 )
  {
    v15 = (*(_DWORD *)(a1 + 240) & 0x10000) == 0;
    *a4 = v12;
    if ( !v15 )
    {
      result = IpSecGetSecurityContext(a1);
      *(_DWORD *)result |= 0x4000u;
    }
  }
  return result;
}
