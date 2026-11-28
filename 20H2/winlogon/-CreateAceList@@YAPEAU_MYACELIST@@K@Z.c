/*
 * XREFs of ?CreateAceList@@YAPEAU_MYACELIST@@K@Z @ 0x140035930
 * Callers:
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x1400355C8 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 */

struct _MYACELIST *__fastcall CreateAceList()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rbx
  HANDLE v2; // rax
  LPVOID v3; // rax
  _QWORD *v5; // [rsp+38h] [rbp+10h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x18uLL);
  v1 = v5;
  if ( v5 )
  {
    v2 = GetProcessHeap();
    v3 = HeapAlloc(v2, 8u, 0x140uLL);
    v1[2] = v3;
    if ( v3 )
    {
      *(_DWORD *)v1 = 20;
      *((_DWORD *)v1 + 1) = 0;
    }
    else
    {
      UHHeapFree((LPVOID *)&v5);
      return (struct _MYACELIST *)v5;
    }
  }
  return (struct _MYACELIST *)v1;
}
