/*
 * XREFs of ?PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022524
 * Callers:
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022244 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0009ED4 (RtlStringCbPrintfW.c)
 */

__int64 __fastcall PmBuildInstanceId(const UNICODE_STRING *a1, _UNICODE_STRING *a2)
{
  __int64 v4; // r14
  NTSTATUS v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // rcx
  PWCH Buffer; // rdx
  WCHAR v9; // ax
  wchar_t *PoolWithTag; // r12

  if ( ((__int64)a2[2].Buffer & 0x200) != 0 )
  {
    v4 = 0LL;
    v5 = RtlDuplicateUnicodeString(1u, a1 + 29, a2 + 3);
    if ( v5 >= 0 )
    {
      v6 = a2[3].Length >> 1;
      if ( v6 )
      {
        v7 = v6;
        do
        {
          Buffer = a2[3].Buffer;
          v9 = Buffer[v4];
          if ( v9 == 47 || v9 == 92 )
            Buffer[v4] = 95;
          ++v4;
          --v7;
        }
        while ( v7 );
      }
    }
  }
  else
  {
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x46426D50u);
    if ( PoolWithTag )
    {
      v5 = RtlStringCbPrintfW(
             PoolWithTag,
             0x70uLL,
             L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}#%016I64X",
             LODWORD(a1[13].Buffer),
             WORD2(a1[13].Buffer),
             HIWORD(a1[13].Buffer),
             LOBYTE(a1[14].Length),
             HIBYTE(a1[14].Length),
             LOBYTE(a1[14].MaximumLength),
             HIBYTE(a1[14].MaximumLength),
             *((unsigned __int8 *)&a1[14].MaximumLength + 2),
             *((unsigned __int8 *)&a1[14].MaximumLength + 3),
             *((unsigned __int8 *)&a1[14].MaximumLength + 4),
             *((unsigned __int8 *)&a1[14].MaximumLength + 5),
             *(_QWORD *)&a2[11].Length);
      if ( v5 >= 0 )
      {
        a2[3].Buffer = (PWCH)PoolWithTag;
        PoolWithTag = 0LL;
        *(_DWORD *)&a2[3].Length = 7340142;
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
