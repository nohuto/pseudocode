/*
 * XREFs of InetCreateSendContext @ 0x1C01A40A8
 * Callers:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C0085054 (RawSendMessages.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

_QWORD *__fastcall InetCreateSendContext(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  int v5; // edi
  unsigned int v6; // ebp
  _QWORD *result; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // eax
  _OWORD *v10; // r9
  char *v11; // rdx
  unsigned int v12; // r8d
  __int64 v13; // rcx

  v2 = *(_QWORD **)(a1 + 40);
  v5 = 0;
  while ( v2 )
  {
    v2 = (_QWORD *)*v2;
    ++v5;
  }
  v6 = (*(_DWORD *)(a1 + 56) + 111) & 0xFFFFFFE0;
  result = ExAllocatePoolWithTag((POOL_TYPE)512, v6 + 32 * v5, 0x43536E49u);
  v8 = result;
  if ( result )
  {
    memset(result, 0, v6 + 32 * v5);
    *v8 = *(_QWORD *)a1;
    v8[1] = *(_QWORD *)(a1 + 8);
    *((_DWORD *)v8 + 4) = *(_DWORD *)(a1 + 16);
    v8[3] = *(_QWORD *)(a1 + 24);
    *((_DWORD *)v8 + 17) = a2;
    v9 = *(_DWORD *)(a1 + 56);
    *((_DWORD *)v8 + 12) = v9;
    memmove(v8 + 9, *(const void **)(a1 + 48), v9);
    v10 = *(_OWORD **)(a1 + 40);
    v11 = (char *)v8 + v6;
    *((_DWORD *)v8 + 16) = v5;
    v12 = 0;
    while ( v10 )
    {
      v13 = 32LL * v12++;
      *(_OWORD *)&v11[v13] = *v10;
      *(_OWORD *)&v11[v13 + 16] = v10[1];
      *(_QWORD *)&v11[v13] = &v11[32 * v12];
      v10 = *(_OWORD **)v10;
    }
    result = v8;
    *(_QWORD *)&v11[32 * v12 - 32] = 0LL;
    v8[7] = v11;
  }
  return result;
}
