/*
 * XREFs of IppGetAllMulticastForwardingParameters @ 0x1C01688B4
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters @ 0x1C017E0E0 (Ipv4GetAllMulticastForwardingParameters.c)
 *     Ipv6GetAllMulticastForwardingParameters @ 0x1C0187B70 (Ipv6GetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceMfe @ 0x1C01682E4 (IppDereferenceMfe.c)
 *     IppFindMfe @ 0x1C0168444 (IppFindMfe.c)
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(int *a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rax
  __int64 Mfe; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // eax
  unsigned int v10; // ecx
  __int64 CompartmentById; // rax
  void *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 *i; // r8
  _DWORD *v17; // r8
  __int64 v18; // r11
  _QWORD *j; // r9

  v3 = *(unsigned int **)(a2 + 16);
  Mfe = 0LL;
  v6 = (__int64)(v3 + 2);
  if ( a1 != &Ipv4Global )
    v6 = (__int64)(v3 + 5);
  v7 = *v3;
  v8 = (__int64)(v3 + 1);
  v9 = *(_DWORD *)(a2 + 32);
  if ( v9 )
  {
    v10 = -1073741811;
    if ( (unsigned int)(v9 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v10;
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)a1, v7, a3);
    v13 = (void *)CompartmentById;
    if ( !CompartmentById )
      return 3221226021LL;
    if ( IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1) )
      Mfe = IppFindMfe((__int64)v13, v8, v6);
    IppDereferenceCompartment(v13);
    if ( Mfe )
    {
      v14 = *(_QWORD *)(a2 + 56);
      if ( v14 )
      {
        *(_DWORD *)v14 = *(_DWORD *)(Mfe + 40);
        v15 = 0LL;
        *(_DWORD *)(v14 + 8) = *(_DWORD *)(Mfe + 140);
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(Mfe + 144);
        *(_DWORD *)(v14 + 24) = *(_DWORD *)(Mfe + 152);
        *(_DWORD *)(v14 + 4) = *(_DWORD *)(Mfe + 92);
        for ( i = *(__int64 **)(Mfe + 96); i != (__int64 *)(Mfe + 96); i = (__int64 *)*i )
        {
          *(_DWORD *)(v14 + 4 * v15 + 28) = *((_DWORD *)i + 6);
          v15 = (unsigned int)(v15 + 1);
        }
      }
      v17 = *(_DWORD **)(a2 + 40);
      if ( v17 )
      {
        *v17 = *(_DWORD *)(Mfe + 40);
        v18 = 0LL;
        v17[1] = *(_DWORD *)(Mfe + 88);
        v17[2] = *(_DWORD *)(Mfe + 92);
        for ( j = *(_QWORD **)(Mfe + 96); j != (_QWORD *)(Mfe + 96); j = (_QWORD *)*j )
        {
          v17[2 * v18 + 3] = *(_DWORD *)(*(_QWORD *)(j[2] + 8LL) + 8LL);
          v17[2 * v18 + 4] = *(_DWORD *)(*(_QWORD *)(j[2] + 16LL) + 24LL);
          v18 = (unsigned int)(v18 + 1);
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
