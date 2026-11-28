/*
 * XREFs of IppValidateSetAllCompartmentParameters @ 0x1C0160F18
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C015FF80 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0160EE8 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v6; // rcx
  unsigned int *v7; // rax
  void *CompartmentById; // rax
  int v9; // ecx
  void *v10; // rbx
  int v11; // ecx
  int v12; // ecx
  unsigned int v13; // edi
  _DWORD *v14; // rcx

  v3 = 0;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = *(unsigned int **)(a1 + 16);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = (void *)IppFindCompartmentById(v6, *v7, a3);
  v9 = *(_DWORD *)(a1 + 48);
  v10 = CompartmentById;
  if ( !v9 )
  {
    if ( !CompartmentById )
      return 3221226021LL;
    goto LABEL_13;
  }
  v11 = v9 - 1;
  if ( !v11 )
  {
    if ( CompartmentById )
    {
      v13 = -1073741270;
      goto LABEL_15;
    }
    return 3221225474LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( CompartmentById )
    {
LABEL_13:
      if ( IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
      {
        v14 = *(_DWORD **)(a1 + 32);
        if ( v14 && (v3 = IppValidateCompartmentRwParameters(v14), v3 < 0) )
          IppDereferenceCompartment(v10);
        else
          *(_QWORD *)(a1 + 56) = v10;
        return (unsigned int)v3;
      }
      v13 = -1073741275;
LABEL_15:
      IppDereferenceCompartment(v10);
      return v13;
    }
    return 3221225474LL;
  }
  if ( v12 == 1 )
  {
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    return 3221225474LL;
  }
  if ( CompartmentById )
    IppDereferenceCompartment(CompartmentById);
  return 3221225485LL;
}
