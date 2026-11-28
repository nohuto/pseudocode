/*
 * XREFs of UdpDiscardDatagrams @ 0x1C00CFB60
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C00CFC44 (InetInspectReceiveDiscard.c)
 *     UdpBeginDelivery @ 0x1C00CFD94 (UdpBeginDelivery.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v6; // r12
  int v8; // r9d
  int v10; // r8d
  int v12; // ebp
  _QWORD *v13; // rbx
  __int64 v14; // rax
  int v15; // r9d
  __int64 result; // rax
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // rax

  v6 = *(_QWORD *)(a2 + 32);
  v8 = *a3;
  v10 = a3[1];
  v12 = 1;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
  InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v10, v8, a2, 8, 4);
  v13 = *(_QWORD **)a2;
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = UdpBeginDelivery(a1, v13);
      *a5 = v14;
      if ( !v14 )
        break;
      v15 = a3[1];
      if ( (_WORD)v15 == *(_WORD *)(v14 + 2) && v6 == v13[4] )
      {
        v18 = *a3;
        ++v12;
        *(_DWORD *)(v13[1] + 140LL) = -1073741249;
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v18, v15, (__int64)v13, 8, 4);
        v13 = (_QWORD *)*v13;
        if ( v13 )
          continue;
      }
      goto LABEL_4;
    }
    do
    {
      v13 = (_QWORD *)*v13;
      if ( !v13 )
        break;
      v19 = UdpBeginDelivery(a1, v13);
      *a5 = v19;
    }
    while ( !v19 );
  }
LABEL_4:
  result = *(_QWORD *)(a1 + 128);
  v17 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *a4 = v13;
  *(_DWORD *)(v17 + result + 8) += v12;
  return result;
}
