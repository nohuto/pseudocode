/*
 * XREFs of IppSetSubInterfaceMtuUnderLock @ 0x1C014AED8
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C007DEF0 (IpFlcUpdateSubInterface.c)
 *     IppCreateSubInterface @ 0x1C0148DE0 (IppCreateSubInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSetSubInterfaceMtuUnderLock(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 80) )
    a2 = *(_DWORD *)(a1 + 80);
  result = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 380LL);
  if ( (_DWORD)result && a2 > (unsigned int)result )
    a2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 380LL);
  *(_DWORD *)(a1 + 84) = a2;
  return result;
}
