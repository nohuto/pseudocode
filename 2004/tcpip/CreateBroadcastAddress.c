/*
 * XREFs of CreateBroadcastAddress @ 0x1C0167090
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091174 (IppValidateSetAllLocalAddressParameters.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C01564B8 (IppCreateBroadcastAddressForRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0156A9C (IppDeleteBroadcastAddressForRoute.c)
 * Callees:
 *     <none>
 */

char __fastcall CreateBroadcastAddress(__int64 a1, unsigned int a2, unsigned int a3, char a4, _BYTE *a5)
{
  _UNKNOWN **v5; // rax
  __int64 v6; // rdi
  int v7; // edx
  unsigned int v8; // ebx
  _BYTE *v10; // rcx
  char v11; // r10
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v5 = &retaddr;
  v6 = a2 >> 3;
  v7 = a2 & 7;
  v8 = 0;
  if ( a3 )
  {
    v10 = a5;
    do
    {
      if ( v8 >= (unsigned int)v6 )
        LOBYTE(v5) = -(a4 == 0);
      else
        LOBYTE(v5) = v10[a1 - (_QWORD)a5];
      *v10 = (_BYTE)v5;
      ++v8;
      ++v10;
    }
    while ( v8 < a3 );
  }
  if ( v7 )
  {
    LOBYTE(v5) = *(_BYTE *)(v6 + a1);
    v11 = -1 << (8 - v7);
    if ( a4 )
    {
      LOBYTE(v5) = v11 & (unsigned __int8)v5;
      a5[v6] = (_BYTE)v5;
    }
    else
    {
      a5[v6] = (unsigned __int8)v5 | ~v11;
    }
  }
  return (char)v5;
}
