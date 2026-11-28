/*
 * XREFs of UdpDiscardDatagrams @ 0x1C0020708
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C00207C8 (InetInspectReceiveDiscard.c)
 *     UdpBeginDelivery @ 0x1C011DAE8 (UdpBeginDelivery.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v6; // r12
  __int64 v8; // r9
  __int64 v10; // r8
  int v12; // ebp
  __int64 v13; // r8
  _QWORD *v14; // rbx
  __int64 result; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rax

  v6 = *(_QWORD *)(a2 + 32);
  v8 = *a3;
  v10 = a3[1];
  v12 = 1;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
  InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, v10, v8, a2, 8, 4);
  v14 = *(_QWORD **)a2;
  if ( v14 )
  {
    while ( 1 )
    {
      v17 = UdpBeginDelivery(a1, v14, v13);
      *a5 = v17;
      if ( !v17 )
        break;
      v19 = a3[1];
      if ( (_WORD)v19 == *(_WORD *)(v17 + 2) && v6 == v14[4] )
      {
        v20 = *a3;
        ++v12;
        *(_DWORD *)(v14[1] + 140LL) = -1073741249;
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, v20, v19, v14, 8, 4);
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
      v21 = UdpBeginDelivery(a1, v14, v18);
      *a5 = v21;
    }
    while ( !v21 );
  }
LABEL_2:
  result = *(_QWORD *)(a1 + 128);
  v16 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *a4 = v14;
  *(_DWORD *)(v16 + result + 8) += v12;
  return result;
}
