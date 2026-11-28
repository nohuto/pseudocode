/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x1C0168220
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0029CDC (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C005A388 (IppIsCompartmentAccessibleByThread.c)
 *     IppUpdateCompartment @ 0x1C01690C8 (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  __int64 CompartmentById; // rax
  void *v4; // rdi

  v1 = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) != 6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 7 )
    {
      v2 = 1;
      goto LABEL_6;
    }
    return 3221225485LL;
  }
  v2 = 0;
LABEL_6:
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(*(_QWORD *)a1 + 32LL), **(_DWORD **)(a1 + 16));
  v4 = (void *)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1) )
    IppUpdateCompartment((_DWORD)v4, -1, -1, -1, v2, 1, 255, 255, 255, 255, 255, 255);
  else
    v1 = -1073741275;
  IppDereferenceCompartment(v4);
  return v1;
}
