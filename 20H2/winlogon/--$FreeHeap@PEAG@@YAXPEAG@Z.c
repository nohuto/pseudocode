/*
 * XREFs of ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x140088B7C
 * Callers:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140089604 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeHeap<unsigned short *>(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
