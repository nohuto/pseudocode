/*
 * XREFs of VmProxyAddPath @ 0x1C00602C4
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C006049C (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     VmProxyGetDeviceState @ 0x1C0060A28 (VmProxyGetDeviceState.c)
 *     VmProxyIsSubString @ 0x1C0060BE8 (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, _WORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int DeviceState; // edi
  _WORD *PoolWithTag; // rax
  int Default; // eax
  int v9; // edx
  unsigned int v10; // r15d
  char *v11; // rax
  char *v12; // r14
  size_t v13; // rbx
  int v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  v16 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( !v5 )
    return (unsigned int)-1073741811;
  DeviceState = VmProxyGetDeviceState(a2, &v15);
  if ( DeviceState >= 0 )
  {
    if ( v15 )
      return (unsigned int)-1073741436;
    do
      ++v4;
    while ( a2[v4] );
    PoolWithTag = *(_WORD **)(a1 + 40);
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 2uLL, 0x42696350u);
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      *PoolWithTag = 0;
      *(_QWORD *)(a1 + 40) = PoolWithTag;
      *(_DWORD *)(a1 + 32) = 2;
    }
    DeviceState = VmProxyIsSubString(PoolWithTag, a2, &v16);
    if ( DeviceState < 0 )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(Default, v9, 1, 12, (__int64)&WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids, DeviceState);
      return (unsigned int)DeviceState;
    }
    if ( v16 )
      return (unsigned int)DeviceState;
    v10 = *(_DWORD *)(a1 + 32) + 2 + 2 * v4;
    v11 = (char *)ExAllocatePoolWithTag(PagedPool, v10, 0x42696350u);
    v12 = v11;
    if ( v11 )
    {
      memset(v11, 0, v10);
      v13 = 2LL * (unsigned int)v4;
      memmove(v12, a2, v13);
      memmove(&v12[v13 + 2], *(const void **)(a1 + 40), *(unsigned int *)(a1 + 32));
      ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0x42696350u);
      *(_QWORD *)(a1 + 40) = v12;
      *(_DWORD *)(a1 + 32) = v10;
      return (unsigned int)DeviceState;
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DeviceState;
}
