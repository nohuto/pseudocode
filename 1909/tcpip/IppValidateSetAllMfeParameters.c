/*
 * XREFs of IppValidateSetAllMfeParameters @ 0x1C0193764
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0193500 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 */

__int64 __fastcall IppValidateSetAllMfeParameters(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int *a7)
{
  unsigned int v7; // ebx
  int v8; // ecx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v11; // rsi
  unsigned int v12; // eax
  volatile signed __int32 *InterfaceByIndex; // rax
  unsigned int v14; // r9d
  __int64 v15; // r8
  unsigned int v16; // edx
  int v17; // r10d
  unsigned int v18; // ebp
  int *v19; // r11

  v7 = 0;
  v8 = a1 - 2;
  if ( v8 )
  {
    if ( v8 == 1 )
      return 0LL;
    return 3221225485LL;
  }
  if ( a7 )
  {
    CompartmentById = IppFindCompartmentById(a2, a3);
    v11 = CompartmentById;
    if ( CompartmentById )
    {
      if ( !IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
        goto LABEL_7;
      v12 = a7[2];
      if ( v12 == -1 )
        goto LABEL_26;
      if ( v12 > 0x100 )
      {
LABEL_7:
        v7 = -1073741811;
LABEL_26:
        IppDereferenceCompartment((PVOID)v11);
        return v7;
      }
      if ( !v12 )
        goto LABEL_26;
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)v11, *a7);
      if ( InterfaceByIndex && *(_DWORD *)(*((_QWORD *)InterfaceByIndex + 5) + 20LL) != 24 )
      {
        v14 = a7[2];
        v15 = 0LL;
        if ( !v14 )
          goto LABEL_24;
        v16 = 1;
        while ( 1 )
        {
          v17 = a7[2 * v15 + 3];
          if ( v17 == -1 || v17 == *a7 )
            break;
          v18 = v16;
          if ( v16 < v14 )
          {
            v19 = &a7[2 * v16 + 3];
            while ( v17 != *v19 )
            {
              ++v18;
              v19 += 2;
              if ( v18 >= v14 )
                goto LABEL_21;
            }
            break;
          }
LABEL_21:
          v15 = (unsigned int)(v15 + 1);
          ++v16;
          if ( (unsigned int)v15 >= v14 )
            goto LABEL_24;
        }
      }
      v7 = -1073741811;
LABEL_24:
      if ( InterfaceByIndex )
        IppDereferenceInterface((PVOID)InterfaceByIndex);
      goto LABEL_26;
    }
  }
  return 3221225485LL;
}
