/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022F568
 * Callers:
 *     IPSecReceiveOffload @ 0x1C022B660 (IPSecReceiveOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01788A0 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecClearSaOffload @ 0x1C022A8C0 (IPSecClearSaOffload.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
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
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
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
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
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
