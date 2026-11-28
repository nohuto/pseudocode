/*
 * XREFs of ??1UsageIndexes@details_abi@wil@@QAE@XZ @ 0x6996EC52
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x6990DC28 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x69A24AE5 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details_abi::UsageIndexes::~UsageIndexes(wil::details_abi::UsageIndexes *this)
{
  void *v2; // eax
  HANDLE ProcessHeap; // eax
  void *v4; // eax
  HANDLE v5; // eax
  void *v6; // eax
  HANDLE v7; // eax
  void *v8; // [esp-4h] [ebp-Ch]
  void *v9; // [esp-4h] [ebp-Ch]
  void *v10; // [esp-4h] [ebp-Ch]

  v2 = (void *)*((_DWORD *)this + 25);
  *((_DWORD *)this + 25) = 0;
  if ( v2 )
  {
    v8 = v2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  v4 = (void *)*((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = 0;
  if ( v4 )
  {
    v9 = v4;
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v9);
  }
  v6 = (void *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v6 )
  {
    v10 = v6;
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v10);
  }
}
