/*
 * XREFs of AuxKlibQueryModuleInformation @ 0x1C0033968
 * Callers:
 *     GetImageBase @ 0x1C00159C4 (GetImageBase.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __stdcall AuxKlibQueryModuleInformation(PULONG BufferSize, ULONG ElementSize, PVOID QueryInfo)
{
  NTSTATUS result; // eax
  unsigned int v6; // edi
  unsigned int *PoolWithQuotaTag; // rbx
  ULONG i; // r8d
  NTSTATUS v9; // eax
  NTSTATUS v10; // esi
  __int64 v11; // rax
  ULONG v12; // r8d
  char *v13; // rdx
  __int64 v14; // rcx
  _OWORD *v15; // rdx
  unsigned int *v16; // rax
  __int64 v17; // rcx
  ULONG ReturnLength; // [rsp+20h] [rbp-168h] BYREF
  unsigned int *v19; // [rsp+28h] [rbp-160h]
  _BYTE SystemInformation[304]; // [rsp+30h] [rbp-158h] BYREF

  if ( LODWORD(WPP_MAIN_CB.Dpc.DpcData) != 1 )
    return -1073741823;
  v6 = 0;
  if ( WPP_MAIN_CB.Dpc.SystemArgument2 )
    return ((__int64 (__fastcall *)(PULONG, __int64))WPP_MAIN_CB.Dpc.SystemArgument2)(BufferSize, 272LL);
  result = ((unsigned __int8)QueryInfo & 7) != 0LL ? 0xC00000F1 : 0;
  if ( ((unsigned __int8)QueryInfo & 7) == 0 )
  {
    PoolWithQuotaTag = (unsigned int *)SystemInformation;
    for ( i = 304; ; i = ReturnLength )
    {
      v9 = ZwQuerySystemInformation(SystemModuleInformation, PoolWithQuotaTag, i, &ReturnLength);
      v10 = v9;
      if ( v9 >= 0 )
        break;
      if ( v9 != -1073741820 )
        goto LABEL_19;
      if ( PoolWithQuotaTag != (unsigned int *)SystemInformation )
        ExFreePoolWithTag(PoolWithQuotaTag, 0);
      PoolWithQuotaTag = (unsigned int *)ExAllocatePoolWithQuotaTag(PagedPool, ReturnLength, 0x4B787541u);
      v19 = PoolWithQuotaTag;
      if ( !PoolWithQuotaTag )
        return -1073741670;
    }
    v11 = *PoolWithQuotaTag;
    if ( (unsigned __int64)(272 * v11) <= 0xFFFFFFFF )
    {
      v12 = 272 * v11;
      if ( QueryInfo )
      {
        if ( *BufferSize >= v12 )
        {
          while ( v6 < *PoolWithQuotaTag )
          {
            v13 = (char *)QueryInfo + 272 * v6;
            v14 = 74LL * v6;
            *(_QWORD *)v13 = *(_QWORD *)&PoolWithQuotaTag[v14 + 6];
            *((_DWORD *)v13 + 2) = PoolWithQuotaTag[v14 + 8];
            *((_WORD *)v13 + 6) = HIWORD(PoolWithQuotaTag[v14 + 11]);
            v15 = v13 + 14;
            v16 = &PoolWithQuotaTag[v14 + 12];
            v17 = 2LL;
            do
            {
              *v15 = *(_OWORD *)v16;
              v15[1] = *((_OWORD *)v16 + 1);
              v15[2] = *((_OWORD *)v16 + 2);
              v15[3] = *((_OWORD *)v16 + 3);
              v15[4] = *((_OWORD *)v16 + 4);
              v15[5] = *((_OWORD *)v16 + 5);
              v15[6] = *((_OWORD *)v16 + 6);
              v15 += 8;
              *(v15 - 1) = *((_OWORD *)v16 + 7);
              v16 += 32;
              --v17;
            }
            while ( v17 );
            ++v6;
          }
        }
        else
        {
          v10 = -1073741789;
        }
      }
      *BufferSize = v12;
    }
    else
    {
      v10 = -1073741675;
    }
LABEL_19:
    if ( PoolWithQuotaTag != (unsigned int *)SystemInformation )
      ExFreePoolWithTag(PoolWithQuotaTag, 0);
    return v10;
  }
  return result;
}
