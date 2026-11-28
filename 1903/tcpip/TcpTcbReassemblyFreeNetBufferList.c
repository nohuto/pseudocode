/*
 * XREFs of TcpTcbReassemblyFreeNetBufferList @ 0x1C003D1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyFreeNetBufferList(_QWORD *a1, __int64 a2, char a3)
{
  __int64 *v5; // rbx
  _QWORD *v6; // rbp
  int v7; // eax
  int v8; // edi
  bool v9; // zf
  int v10; // edi
  __int64 v11; // rcx
  unsigned int v12; // eax
  struct _MDL *v13; // rdi
  struct _MDL *Next; // rbx
  __int64 result; // rax
  __int64 v16; // rcx

  do
  {
    v5 = (__int64 *)a1[1];
    v6 = (_QWORD *)*a1;
    if ( v5 )
    {
      do
      {
        v7 = *((_DWORD *)v5 + 21);
        v8 = *((_DWORD *)v5 + 10) + *((_DWORD *)v5 + 22) - v7 - *((_DWORD *)v5 + 20);
        v9 = *((_DWORD *)v5 + 6) + v8 == 0;
        v10 = *((_DWORD *)v5 + 6) + v8;
        *((_DWORD *)v5 + 22) = 0;
        if ( !v9 )
        {
          do
          {
            v16 = v5[4];
            v5[4] = *(_QWORD *)v16;
            v10 -= *(_DWORD *)(v16 + 40);
            NetioFreeMdl(v16, a2);
          }
          while ( v10 );
          v7 = *((_DWORD *)v5 + 21);
        }
        v11 = v5[4];
        *((_DWORD *)v5 + 6) = v7;
        v12 = *((_DWORD *)v5 + 20);
        *((_DWORD *)v5 + 10) = v12;
        v5[1] = v11;
        *((_DWORD *)v5 + 4) = v12;
        if ( v11 && v12 > *(_DWORD *)(v11 + 40) )
          NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v5);
        v5 = (__int64 *)*v5;
      }
      while ( v5 );
      v5 = (__int64 *)a1[1];
    }
    v13 = (struct _MDL *)v5[4];
    if ( v13 )
    {
      do
      {
        Next = v13->Next;
        ExFreePoolWithTag((char *)v13->StartVa + v13->ByteOffset, 0x42526354u);
        IoFreeMdl(v13);
        v13 = Next;
      }
      while ( Next );
    }
    LOBYTE(a2) = a3;
    result = NetioFreeNetBufferAndNetBufferList(a1, a2);
    a1 = v6;
  }
  while ( v6 );
  return result;
}
