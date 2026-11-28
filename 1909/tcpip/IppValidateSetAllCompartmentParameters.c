/*
 * XREFs of IppValidateSetAllCompartmentParameters @ 0x1C01891FC
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C0188B50 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppValidateCompartmentRwParameters @ 0x1C01891D4 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1)
{
  int v1; // esi
  __int64 v3; // rcx
  unsigned int *v4; // rax
  volatile signed __int32 *CompartmentById; // rax
  int v6; // ecx
  volatile signed __int32 *v7; // rbx
  int v8; // ecx
  int v9; // ecx
  unsigned int v11; // edi
  _DWORD *v12; // rcx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v4 = *(unsigned int **)(a1 + 16);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = IppFindCompartmentById(v3, *v4);
  v6 = *(_DWORD *)(a1 + 48);
  v7 = CompartmentById;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( !v8 )
    {
      if ( !CompartmentById )
        return 3221225474LL;
      v11 = -1073741270;
LABEL_15:
      IppDereferenceCompartment((PVOID)v7);
      return v11;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        if ( CompartmentById )
          IppDereferenceCompartment((PVOID)CompartmentById);
        return 3221225485LL;
      }
      if ( CompartmentById )
        IppDereferenceCompartment((PVOID)CompartmentById);
      return 3221225474LL;
    }
    if ( !CompartmentById )
      return 3221225474LL;
  }
  else if ( !CompartmentById )
  {
    return 3221226021LL;
  }
  if ( !IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
  {
    v11 = -1073741275;
    goto LABEL_15;
  }
  v12 = *(_DWORD **)(a1 + 32);
  if ( v12 && (v1 = IppValidateCompartmentRwParameters(v12), v1 < 0) )
    IppDereferenceCompartment((PVOID)v7);
  else
    *(_QWORD *)(a1 + 56) = v7;
  return (unsigned int)v1;
}
