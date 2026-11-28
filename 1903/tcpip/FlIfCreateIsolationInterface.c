/*
 * XREFs of FlIfCreateIsolationInterface @ 0x1C01B2938
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00AB2AC (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01B35C0 (FlIfpAllocateIsolationInterface.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01B3708 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01B3738 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlIfpRegisterNdisInterface @ 0x1C01B388C (FlIfpRegisterNdisInterface.c)
 */

__int64 __fastcall FlIfCreateIsolationInterface(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int16 a9,
        _QWORD *a10,
        _DWORD *a11)
{
  NDIS_STATUS IsolationInterfaceAlias; // esi
  char v16; // r14
  __int64 IsolationInterfaceUnderLock; // rdi
  int Parameter; // eax
  __int64 v19; // r9
  NET_IFINDEX v20; // ecx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  int v24; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+28h] [rbp-D8h]
  int v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h]
  int v28; // [rsp+40h] [rbp-C0h]
  unsigned int pNetLuidIndex; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v31; // [rsp+60h] [rbp-A0h]
  _DWORD *v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  _OWORD v38[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v39[30]; // [rsp+B0h] [rbp-50h] BYREF

  v31 = a10;
  v32 = a11;
  IsolationInterfaceAlias = 0;
  v33 = 0LL;
  v34 = 0LL;
  memset(v38, 0, sizeof(v38));
  memset(v39, 0, sizeof(v39));
  v30 = 0LL;
  pNetLuidIndex = 0;
  v16 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a3);
  if ( IsolationInterfaceUnderLock )
    goto LABEL_10;
  v37 = 0;
  v35 = a1;
  v36 = a3;
  Parameter = NsiGetParameter(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v35, 16, 0, &v30, 8, 8);
  IsolationInterfaceAlias = Parameter;
  if ( Parameter == -1073741275 )
  {
    IsolationInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
    if ( IsolationInterfaceAlias < 0 )
    {
LABEL_4:
      IsolationInterfaceAlias = -1073741670;
      goto LABEL_28;
    }
    v19 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
    v30 = v19;
    goto LABEL_8;
  }
  if ( Parameter >= 0 )
  {
    v19 = v30;
LABEL_8:
    IsolationInterfaceUnderLock = FlIfpAllocateIsolationInterface(a1, a2, a3, v19, v24, v25, v26, v27, v28);
    if ( !IsolationInterfaceUnderLock )
      goto LABEL_4;
    v16 = 1;
LABEL_10:
    if ( a9 == 2 )
      *(_QWORD *)(IsolationInterfaceUnderLock + 576) = a8;
    else
      *(_QWORD *)(IsolationInterfaceUnderLock + 584) = a8;
    if ( *(_DWORD *)(IsolationInterfaceUnderLock + 56)
      || (IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(IsolationInterfaceUnderLock, a4, a5),
          IsolationInterfaceAlias >= 0)
      && (*(_DWORD *)(IsolationInterfaceUnderLock + 44) = a6,
          IsolationInterfaceAlias = FlIfpRegisterNdisInterface((NDIS_HANDLE)IsolationInterfaceUnderLock),
          IsolationInterfaceAlias >= 0) )
    {
      if ( v16 )
      {
        v33 = *(_QWORD *)(IsolationInterfaceUnderLock + 16);
        LODWORD(v34) = *(_DWORD *)(IsolationInterfaceUnderLock + 40);
        LODWORD(v38[0]) = 2097536;
        *((_QWORD *)&v38[0] + 1) = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
        v38[1] = *(_OWORD *)(IsolationInterfaceUnderLock + 24);
        IsolationInterfaceAlias = NsiSetAllParameters(0LL, 2LL, &NPI_MS_NDIS_MODULEID);
        if ( IsolationInterfaceAlias < 0 )
          goto LABEL_18;
        memset(v39, 255, sizeof(v39));
        v39[4] = 0LL;
        LODWORD(v39[5]) = 0;
        LODWORD(v39[15]) = 0;
        LODWORD(v39[27]) = 0;
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV4_MODULEID);
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV6_MODULEID);
      }
      *v31 = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
      *v32 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      goto LABEL_32;
    }
LABEL_18:
    if ( v16 )
    {
      v20 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      if ( v20 )
      {
        NdisIfDeregisterInterface(v20);
        *(_DWORD *)(IsolationInterfaceUnderLock + 56) = 0;
        *(_DWORD *)(IsolationInterfaceUnderLock + 44) = 0;
      }
      v21 = *(_QWORD *)IsolationInterfaceUnderLock;
      if ( *(_QWORD *)(*(_QWORD *)IsolationInterfaceUnderLock + 8LL) != IsolationInterfaceUnderLock
        || (v22 = *(_QWORD **)(IsolationInterfaceUnderLock + 8), *v22 != IsolationInterfaceUnderLock) )
      {
        __fastfail(3u);
      }
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
      ExFreePoolWithTag((PVOID)IsolationInterfaceUnderLock, 0);
    }
    else if ( a9 == 2 )
    {
      *(_QWORD *)(IsolationInterfaceUnderLock + 576) = 0LL;
    }
    else
    {
      *(_QWORD *)(IsolationInterfaceUnderLock + 584) = 0LL;
    }
  }
LABEL_28:
  if ( pNetLuidIndex )
    NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
LABEL_32:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)IsolationInterfaceAlias;
}
