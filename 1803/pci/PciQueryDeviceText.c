/*
 * XREFs of PciQueryDeviceText @ 0x1C003C880
 * Callers:
 *     PciDevice_QueryDeviceText @ 0x1C003C840 (PciDevice_QueryDeviceText.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0005AB0 (RtlStringCbPrintfW.c)
 *     RtlStringCchPrintfW @ 0x1C0006630 (RtlStringCchPrintfW.c)
 *     PciConstructMessageString @ 0x1C003E620 (PciConstructMessageString.c)
 */

__int64 __fastcall PciQueryDeviceText(__int64 a1, int a2, __int64 a3, _MESSAGE_RESOURCE_ENTRY **a4)
{
  ULONG v6; // ebp
  SIZE_T v7; // rsi
  _MESSAGE_RESOURCE_ENTRY *PoolWithTag; // rax
  _MESSAGE_RESOURCE_ENTRY *v9; // r14
  SIZE_T v10; // r11
  NTSTATUS v11; // ebx
  unsigned __int64 v12; // r9
  PMESSAGE_RESOURCE_ENTRY v13; // rcx
  SIZE_T v14; // rax
  unsigned __int64 v15; // r9
  _MESSAGE_RESOURCE_ENTRY *v16; // rdx
  char *v17; // r10
  __int64 v18; // r8
  WORD v19; // cx
  char v20; // di
  unsigned int v21; // esi
  wchar_t *v22; // rdi
  NTSTATUS v23; // eax
  unsigned int v25; // edx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-48h]
  PMESSAGE_RESOURCE_ENTRY v27; // [rsp+40h] [rbp-28h] BYREF

  if ( !a2 )
  {
    v6 = *(unsigned __int8 *)(a1 + 38) | (*(unsigned __int8 *)(a1 + 37) << 8);
    if ( RtlFindMessage(*((PVOID *)WPP_MAIN_CB.Dpc.DeferredRoutine + 3), 0xBu, 0, v6, &v27) < 0 )
      v6 = 65538;
    v7 = PciRegistryPath.Length + 24LL;
    PoolWithTag = (_MESSAGE_RESOURCE_ENTRY *)ExAllocatePoolWithTag(PagedPool, v7, 0x42696350u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      v10 = v7 >> 1;
      v11 = 0;
      if ( !(v7 >> 1) )
        v11 = -1073741811;
      if ( v11 < 0 )
      {
        v13 = v27;
      }
      else
      {
        v12 = (unsigned __int64)PciRegistryPath.Length >> 1;
        v13 = PoolWithTag;
        v11 = 0;
        v14 = v7 >> 1;
        if ( v10 )
        {
          v15 = v12 - v10;
          v16 = v9;
          v17 = (char *)((char *)PciRegistryPath.Buffer - (char *)v9);
          v18 = 0LL;
          while ( v15 + v14 )
          {
            v19 = *(WORD *)((char *)&v16->Length + (_QWORD)v17);
            if ( !v19 )
              break;
            v16->Length = v19;
            ++v18;
            v16 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v16 + 2);
            if ( !--v14 )
              goto LABEL_39;
          }
          if ( v14 )
            goto LABEL_25;
LABEL_39:
          v16 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v16 - 2);
          v11 = -2147483643;
          --v18;
LABEL_25:
          v16->Length = 0;
          v14 = v10 - v18;
          v13 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v9 + 2 * v18);
        }
        else if ( v12 && *PciRegistryPath.Buffer )
        {
          v11 = -2147483643;
        }
        v7 = (v7 & 1) + 2 * v14;
      }
      if ( v11 < 0 || (v11 = RtlStringCbPrintfW(&v13->Length, v7, L",%d", v6), v11 < 0) )
      {
        ExFreePoolWithTag(v9, 0x42696350u);
      }
      else
      {
        *a4 = v9;
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
    return (unsigned int)v11;
  }
  if ( a2 != 1 )
    return 3221225659LL;
  KeEnterCriticalRegion();
  v20 = 0;
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  if ( *(_QWORD *)PciSegmentList || *((_WORD *)PciSegmentList + 4) )
    v20 = 1;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  if ( v20 )
  {
    v21 = 65537;
    v22 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
    if ( v22 )
    {
      v25 = *(_DWORD *)(a1 + 24);
      LODWORD(MessageResourceEntry) = (unsigned __int8)v25;
      v23 = RtlStringCchPrintfW(
              v22,
              0x10uLL,
              L",%u,%u,%u,%u",
              (unsigned __int16)(v25 >> 8),
              MessageResourceEntry,
              *(_DWORD *)(a1 + 28) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
      goto LABEL_20;
    }
  }
  else
  {
    v21 = 0x10000;
    v22 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x14uLL, 0x42696350u);
    if ( v22 )
    {
      LODWORD(MessageResourceEntry) = *(_DWORD *)(a1 + 28) & 0x1F;
      v23 = RtlStringCchPrintfW(
              v22,
              0xAuLL,
              L",%u,%u,%u",
              (unsigned __int8)*(_DWORD *)(a1 + 24),
              MessageResourceEntry,
              (*(_DWORD *)(a1 + 28) >> 5) & 7);
LABEL_20:
      v11 = v23;
      if ( v23 >= 0 )
        v11 = PciConstructMessageString(v21, v22, a4);
      ExFreePoolWithTag(v22, 0x42696350u);
      return (unsigned int)v11;
    }
  }
  return 3221225626LL;
}
