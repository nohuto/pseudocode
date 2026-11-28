/*
 * XREFs of BuildIds @ 0x1C00287F0
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x1C0029EB8 (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002A034 (PopulateFunctionDescriptorElement.c)
 * Callees:
 *     CdcBuildCompatibleIDs @ 0x1C0028AFC (CdcBuildCompatibleIDs.c)
 *     CdcBuildHardwareIDs @ 0x1C0028D54 (CdcBuildHardwareIDs.c)
 *     DuplicateUnicodeToString @ 0x1C00296B4 (DuplicateUnicodeToString.c)
 */

__int64 __fastcall BuildIds(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  wchar_t *PoolWithTag; // rax
  wchar_t *v6; // rdi
  int v7; // ebx

  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x400uLL, 0x43627355u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    v7 = CdcBuildHardwareIDs(PoolWithTag, *(_QWORD *)(a2 + 32), *(_DWORD *)(a2 + 44));
    if ( v7 >= 0 )
    {
      v7 = DuplicateUnicodeToString(a3 + 1, v6);
      if ( v7 >= 0 )
      {
        v7 = CdcBuildCompatibleIDs(v6, *(_DWORD *)(a2 + 44));
        if ( v7 >= 0 )
        {
          v7 = DuplicateUnicodeToString(a3 + 2, v6);
          if ( v7 >= 0 )
            RtlInitUnicodeString(a3 + 3, 0LL);
        }
      }
    }
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v7;
}
