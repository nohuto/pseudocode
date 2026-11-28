/*
 * XREFs of PciQueryDeviceText @ 0x1C003D990
 * Callers:
 *     PciDevice_QueryDeviceText @ 0x1C003D950 (PciDevice_QueryDeviceText.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003530 (RtlStringCbPrintfW.c)
 *     RtlStringCchPrintfW @ 0x1C0008A2C (RtlStringCchPrintfW.c)
 */

__int64 __fastcall PciQueryDeviceText(__int64 a1, int a2, __int64 a3, _MESSAGE_RESOURCE_ENTRY **a4)
{
  ULONG v6; // esi
  SIZE_T v7; // rbx
  _MESSAGE_RESOURCE_ENTRY *v8; // rax
  _MESSAGE_RESOURCE_ENTRY *v9; // rdi
  SIZE_T v10; // r11
  NTSTATUS v11; // r15d
  PMESSAGE_RESOURCE_ENTRY v12; // rcx
  SIZE_T v13; // rax
  unsigned __int64 v14; // r9
  _MESSAGE_RESOURCE_ENTRY *v15; // rdx
  char *v16; // r10
  __int64 v17; // r8
  WORD v18; // cx
  bool v19; // di
  unsigned int v20; // ebp
  wchar_t *v21; // rax
  wchar_t *PoolWithTag; // rsi
  NTSTATUS v23; // eax
  unsigned __int32 v24; // ebx
  __int64 v25; // rdx
  SIZE_T v27; // rdi
  _MESSAGE_RESOURCE_ENTRY *v28; // r14
  NTSTATUS v29; // r15d
  SIZE_T v30; // r11
  PMESSAGE_RESOURCE_ENTRY v31; // rbx
  unsigned __int64 v32; // r9
  SIZE_T v33; // rcx
  char *v34; // r10
  _MESSAGE_RESOURCE_ENTRY *v35; // rdx
  __int64 v36; // r8
  WORD v37; // ax
  SIZE_T v38; // rax
  SIZE_T v39; // rdi
  SIZE_T v40; // rcx
  _WORD *p_Length; // rax
  SIZE_T v42; // r8
  char *v43; // rcx
  SIZE_T v44; // rdx
  __int64 v45; // r8
  signed __int64 v46; // r9
  __int16 v47; // ax
  unsigned int v49; // edx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-58h]
  PMESSAGE_RESOURCE_ENTRY v51; // [rsp+40h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( a2 != 1 )
      return 3221225659LL;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    v19 = *(_QWORD *)PciSegmentList || *((_WORD *)PciSegmentList + 4);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    if ( v19 )
    {
      v20 = 65537;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
      if ( PoolWithTag )
      {
        v49 = *(_DWORD *)(a1 + 24);
        LODWORD(MessageResourceEntry) = (unsigned __int8)v49;
        v23 = RtlStringCchPrintfW(
                PoolWithTag,
                0x10uLL,
                L",%u,%u,%u,%u",
                (unsigned __int16)(v49 >> 8),
                MessageResourceEntry,
                *(_DWORD *)(a1 + 28) & 0x1F,
                (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
LABEL_21:
        v24 = v23;
        if ( v23 < 0 )
        {
          ExFreePoolWithTag(PoolWithTag, 0x42696350u);
          return v24;
        }
        v25 = -1LL;
        while ( PoolWithTag[++v25] != 0 )
          ;
        v27 = PciRegistryPath.Length + 24LL + 2 * v25;
        v28 = (_MESSAGE_RESOURCE_ENTRY *)ExAllocatePoolWithTag(PagedPool, v27, 0x42696350u);
        if ( !v28 )
        {
          v29 = -1073741670;
          goto LABEL_58;
        }
        v29 = 0;
        v30 = v27 >> 1;
        if ( (v27 >> 1) - 1 > 0x7FFFFFFE )
          v29 = -1073741811;
        if ( v29 < 0 )
        {
          v31 = v51;
        }
        else
        {
          v31 = v28;
          v29 = 0;
          if ( v30 )
          {
            v32 = ((unsigned __int64)PciRegistryPath.Length >> 1) - v30;
            v33 = v27 >> 1;
            v34 = (char *)((char *)PciRegistryPath.Buffer - (char *)v28);
            v35 = v28;
            v36 = 0LL;
            while ( v32 + v33 )
            {
              v37 = *(_WORD *)&v34[(_QWORD)v35];
              if ( !v37 )
                break;
              v35->Length = v37;
              ++v36;
              v35 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v35 + 2);
              if ( !--v33 )
                goto LABEL_76;
            }
            if ( v33 )
              goto LABEL_35;
LABEL_76:
            v35 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v35 - 2);
            v29 = -2147483643;
            --v36;
LABEL_35:
            v35->Length = 0;
            v38 = v30 - v36;
            v31 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v28 + 2 * v36);
          }
          else
          {
            v38 = 0LL;
            if ( PciRegistryPath.Length >= 2uLL && *PciRegistryPath.Buffer )
              v29 = -2147483643;
          }
          v27 = (v27 & 1) + 2 * v38;
        }
        if ( v29 < 0 || (v29 = RtlStringCbPrintfW(&v31->Length, v27, L",%d", v20), v29 < 0) )
        {
LABEL_81:
          ExFreePoolWithTag(v28, 0x42696350u);
          goto LABEL_58;
        }
        v39 = v27 >> 1;
        v29 = 0;
        if ( v39 - 1 > 0x7FFFFFFE )
          v29 = -1073741811;
        if ( v29 >= 0 )
        {
          v40 = v39;
          p_Length = &v31->Length;
          v29 = 0;
          if ( v39 )
          {
            while ( *p_Length )
            {
              ++p_Length;
              if ( !--v40 )
                goto LABEL_78;
            }
            if ( v40 )
            {
              v42 = v39 - v40;
LABEL_48:
              if ( v29 >= 0 )
              {
                v43 = (char *)(&v31->Length + v42);
                v29 = 0;
                v44 = v39 - v42;
                if ( v39 == v42 )
                  goto LABEL_80;
                v45 = 2147483646LL;
                v46 = (char *)PoolWithTag - v43;
                while ( v45 )
                {
                  v47 = *(_WORD *)&v43[v46];
                  if ( !v47 )
                    break;
                  *(_WORD *)v43 = v47;
                  --v45;
                  v43 += 2;
                  if ( !--v44 )
                    goto LABEL_80;
                }
                if ( !v44 )
                {
LABEL_80:
                  v43 -= 2;
                  v29 = -2147483643;
                }
                *(_WORD *)v43 = 0;
                if ( v29 >= 0 )
                {
                  *a4 = v28;
                  v29 = 0;
LABEL_58:
                  ExFreePoolWithTag(PoolWithTag, 0x42696350u);
                  return (unsigned int)v29;
                }
              }
              goto LABEL_81;
            }
          }
LABEL_78:
          v29 = -1073741811;
        }
        v42 = 0LL;
        goto LABEL_48;
      }
    }
    else
    {
      v20 = 0x10000;
      v21 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x14uLL, 0x42696350u);
      PoolWithTag = v21;
      if ( v21 )
      {
        LODWORD(MessageResourceEntry) = *(_DWORD *)(a1 + 28) & 0x1F;
        v23 = RtlStringCchPrintfW(
                v21,
                0xAuLL,
                L",%u,%u,%u",
                (unsigned __int8)*(_DWORD *)(a1 + 24),
                MessageResourceEntry,
                (*(_DWORD *)(a1 + 28) >> 5) & 7);
        goto LABEL_21;
      }
    }
    return 3221225626LL;
  }
  v6 = *(unsigned __int8 *)(a1 + 38) | (*(unsigned __int8 *)(a1 + 37) << 8);
  if ( RtlFindMessage(*((PVOID *)WPP_MAIN_CB.Dpc.DpcData + 3), 0xBu, 0, v6, &v51) < 0 )
    v6 = 65538;
  v7 = PciRegistryPath.Length + 24LL;
  v8 = (_MESSAGE_RESOURCE_ENTRY *)ExAllocatePoolWithTag(PagedPool, v7, 0x42696350u);
  v9 = v8;
  if ( v8 )
  {
    v10 = v7 >> 1;
    v11 = 0;
    if ( !(v7 >> 1) )
      v11 = -1073741811;
    if ( v11 < 0 )
    {
      v12 = v51;
    }
    else
    {
      v12 = v8;
      v11 = 0;
      v13 = v7 >> 1;
      if ( v10 )
      {
        v14 = ((unsigned __int64)PciRegistryPath.Length >> 1) - v10;
        v15 = v9;
        v16 = (char *)((char *)PciRegistryPath.Buffer - (char *)v9);
        v17 = 0LL;
        while ( v14 + v13 )
        {
          v18 = *(WORD *)((char *)&v15->Length + (_QWORD)v16);
          if ( !v18 )
            break;
          v15->Length = v18;
          ++v17;
          v15 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v15 + 2);
          if ( !--v13 )
            goto LABEL_86;
        }
        if ( v13 )
          goto LABEL_60;
LABEL_86:
        v15 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v15 - 2);
        v11 = -2147483643;
        --v17;
LABEL_60:
        v15->Length = 0;
        v13 = v10 - v17;
        v12 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v9 + 2 * v17);
      }
      else if ( PciRegistryPath.Length >= 2uLL && *PciRegistryPath.Buffer )
      {
        v11 = -2147483643;
      }
      v7 = (v7 & 1) + 2 * v13;
    }
    if ( v11 < 0 || (v11 = RtlStringCbPrintfW(&v12->Length, v7, L",%d", v6), v11 < 0) )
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
