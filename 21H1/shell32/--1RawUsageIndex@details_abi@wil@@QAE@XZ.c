/*
 * XREFs of ??1RawUsageIndex@details_abi@wil@@QAE@XZ @ 0x6996EC36
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x6990D9C0 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details_abi::RawUsageIndex::~RawUsageIndex(wil::details_abi::RawUsageIndex *this)
{
  void *v1; // eax
  HANDLE ProcessHeap; // eax
  void *v3; // [esp-4h] [ebp-4h]

  v1 = (void *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v1 )
  {
    v3 = v1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
}
