/*
 * XREFs of sub_1400378D4 @ 0x1400378D4
 * Callers:
 *     sub_140037738 @ 0x140037738 (sub_140037738.c)
 *     sub_14005EA80 @ 0x14005EA80 (sub_14005EA80.c)
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 *     sub_140064908 @ 0x140064908 (sub_140064908.c)
 *     sub_14006499C @ 0x14006499C (sub_14006499C.c)
 *     sub_14007A868 @ 0x14007A868 (sub_14007A868.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1400378D4(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  HANDLE ProcessHeap; // rax

  v2 = *(volatile signed __int32 **)a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *(LPVOID *)a1);
    }
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
