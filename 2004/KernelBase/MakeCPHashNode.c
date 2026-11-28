/*
 * XREFs of MakeCPHashNode @ 0x180011E14
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x180011D58 (SetupAnsiOemCodeHashNodes.c)
 *     GetCPHashNode @ 0x180044600 (GetCPHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MakeCPHashNode(unsigned int a1, unsigned __int16 *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  _QWORD *Heap; // rax
  _QWORD *v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // rax
  _WORD *v15; // rcx

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
  v10 = Heap;
  if ( !Heap )
    return 14LL;
  *(_DWORD *)Heap = a1;
  if ( a4 )
  {
    Heap[8] = a5;
    Heap[1] = a4;
  }
  else if ( a1 > 0x4AF && a1 - 12002 > 0xBB7D && a1 - 1202 > 0x2A2D )
  {
    Heap[2] = 0LL;
    Heap[1] = 0LL;
  }
  else
  {
    v11 = *a2;
    v12 = v11 + 1;
    v13 = a2[v11] + v11;
    Heap[2] = a2 + 1;
    v14 = &a2[v12];
    v10[3] = v14;
    v15 = v14 + 257;
    if ( v14[256] )
    {
      v10[4] = v15;
      v15 = v14 + 513;
    }
    v10[5] = v15;
    if ( *v15 )
      v10[6] = v15 + 1;
    v10[7] = &a2[v13 + 1];
  }
  *a3 = v10;
  return 0LL;
}
