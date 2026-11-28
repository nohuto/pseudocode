/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C003C4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciIommuBusInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  _QWORD *PoolWithTag; // rax
  __int64 (__fastcall *v7)(); // r8
  __int64 (__fastcall *v8)(); // rax
  __int64 (__fastcall *v9)(); // rcx
  __int64 v10; // rdx

  if ( a4 < 0x48u || !a1 || *(_DWORD *)a1 != 1147757392 || *(_BYTE *)(a1 + 50) )
    return 3221225485LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v7 = PciIommuBusInterface_EnableSvmCapabilities;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  *((_BYTE *)PoolWithTag + 8) = 0;
  *PoolWithTag = a1;
  *((_DWORD *)PoolWithTag + 6) = 0;
  *(_QWORD *)(a5 + 8) = PoolWithTag;
  *(_QWORD *)(a5 + 16) = PciIommuBusInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciIommuBusInterface_Dereference;
  v8 = PciIommuBusInterface_GetSvmCapabilities;
  *(_WORD *)a5 = 8;
  v9 = PciIommuBusInterface_DisableSvmCapabilities;
  v10 = *(_QWORD *)(a1 + 136);
  if ( !v10 )
  {
    v8 = 0LL;
    v7 = 0LL;
  }
  *(_QWORD *)(a5 + 32) = v8;
  if ( !v10 )
    v9 = 0LL;
  *(_QWORD *)(a5 + 40) = v7;
  *(_QWORD *)(a5 + 48) = v9;
  *(_QWORD *)(a5 + 56) = PciIommuBusInterface_GetDeviceProperties;
  *(_QWORD *)(a5 + 64) = PciIommuBusInterface_GetDeviceId;
  return 0LL;
}
