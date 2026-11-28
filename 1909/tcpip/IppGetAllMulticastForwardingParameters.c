/*
 * XREFs of IppGetAllMulticastForwardingParameters @ 0x1C0192CD0
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters @ 0x1C01A4990 (Ipv4GetAllMulticastForwardingParameters.c)
 *     Ipv6GetAllMulticastForwardingParameters @ 0x1C01AB0D0 (Ipv6GetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppDereferenceMfe @ 0x1C01926AC (IppDereferenceMfe.c)
 *     IppFindMfe @ 0x1C0192828 (IppFindMfe.c)
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(char *a1, __int64 a2)
{
  unsigned int *v2; // rax
  __int64 Mfe; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // ecx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 *i; // r8
  _DWORD *v16; // r8
  __int64 v17; // r11
  _QWORD *j; // r9

  v2 = *(unsigned int **)(a2 + 16);
  Mfe = 0LL;
  v5 = (__int64)(v2 + 2);
  if ( a1 != Ipv4Global )
    v5 = (__int64)(v2 + 5);
  v6 = *v2;
  v7 = (__int64)(v2 + 1);
  v8 = *(_DWORD *)(a2 + 32);
  if ( v8 )
  {
    v9 = -1073741811;
    if ( (unsigned int)(v8 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v9;
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)a1, v6);
    v12 = CompartmentById;
    if ( !CompartmentById )
      return 3221226021LL;
    if ( IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
      Mfe = IppFindMfe((__int64)v12, v7, v5);
    IppDereferenceCompartment((PVOID)v12);
    if ( Mfe )
    {
      v13 = *(_QWORD *)(a2 + 56);
      if ( v13 )
      {
        *(_DWORD *)v13 = *(_DWORD *)(Mfe + 40);
        v14 = 0LL;
        *(_DWORD *)(v13 + 8) = *(_DWORD *)(Mfe + 140);
        *(_QWORD *)(v13 + 16) = *(_QWORD *)(Mfe + 144);
        *(_DWORD *)(v13 + 24) = *(_DWORD *)(Mfe + 152);
        *(_DWORD *)(v13 + 4) = *(_DWORD *)(Mfe + 92);
        for ( i = *(__int64 **)(Mfe + 96); i != (__int64 *)(Mfe + 96); i = (__int64 *)*i )
        {
          *(_DWORD *)(v13 + 4 * v14 + 28) = *((_DWORD *)i + 6);
          v14 = (unsigned int)(v14 + 1);
        }
      }
      v16 = *(_DWORD **)(a2 + 40);
      if ( v16 )
      {
        *v16 = *(_DWORD *)(Mfe + 40);
        v17 = 0LL;
        v16[1] = *(_DWORD *)(Mfe + 88);
        v16[2] = *(_DWORD *)(Mfe + 92);
        for ( j = *(_QWORD **)(Mfe + 96); j != (_QWORD *)(Mfe + 96); j = (_QWORD *)*j )
        {
          v16[2 * v17 + 3] = *(_DWORD *)(*(_QWORD *)(j[2] + 8LL) + 8LL);
          v16[2 * v17 + 4] = *(_DWORD *)(*(_QWORD *)(j[2] + 16LL) + 24LL);
          v17 = (unsigned int)(v17 + 1);
        }
      }
      *(_DWORD *)(a2 + 80) = 0;
      IppDereferenceMfe(Mfe);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
