/*
 * XREFs of UdpDiscardDatagrams @ 0x1C00065AC
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C00066D8 (InetInspectReceiveDiscard.c)
 *     UdpBeginDelivery @ 0x1C00C29E8 (UdpBeginDelivery.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v6; // r12
  int v8; // r9d
  int v10; // r8d
  int v12; // ebp
  __int64 v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 result; // rax
  int v17; // r9d
  int v18; // r8d

  v6 = *(_QWORD *)(a2 + 32);
  v8 = *a3;
  v10 = a3[1];
  v12 = 1;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
  v13 = InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v10, v8, a2, 8, 4);
  v14 = *(_QWORD **)a2;
  if ( v14 )
  {
    while ( 1 )
    {
      v13 = UdpBeginDelivery(a1, v14);
      *a5 = v13;
      if ( !v13 )
        break;
      v17 = a3[1];
      if ( (_WORD)v17 == *(_WORD *)(v13 + 2) && v6 == v14[4] )
      {
        v18 = *a3;
        ++v12;
        *(_DWORD *)(v14[1] + 140LL) = -1073741249;
        v13 = InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v18, v17, (__int64)v14, 8, 4);
        v14 = (_QWORD *)*v14;
        if ( v14 )
          continue;
      }
      goto LABEL_2;
    }
    do
    {
      v14 = (_QWORD *)*v14;
      if ( !v14 )
        break;
      v13 = UdpBeginDelivery(a1, v14);
      *a5 = v13;
    }
    while ( !v13 );
  }
LABEL_2:
  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  *a4 = v14;
  v15 = 3 * v13;
  result = *(_QWORD *)(a1 + 128);
  *(_DWORD *)(result + 16 * v15 + 8) += v12;
  return result;
}
