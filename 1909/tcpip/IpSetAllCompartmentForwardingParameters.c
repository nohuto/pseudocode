/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x1C0188A80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppUpdateCompartment @ 0x1C0188EC0 (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v4; // rdi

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
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(*(_QWORD *)a1 + 32LL), **(unsigned int **)(a1 + 16));
  v4 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
    IppUpdateCompartment((_DWORD)v4, -1, -1, -1, v2, 1, 255, 255, 255, 255, 255, 255);
  else
    v1 = -1073741275;
  IppDereferenceCompartment((PVOID)v4);
  return v1;
}
