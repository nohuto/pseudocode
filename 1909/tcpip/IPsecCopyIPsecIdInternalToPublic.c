/*
 * XREFs of IPsecCopyIPsecIdInternalToPublic @ 0x1C0241A88
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251250 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCopyIPsecIdInternalToPublic(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 result; // rax

  v4 = *a1;
  v5 = 0;
  *a4 = 0;
  if ( v4 )
  {
    if ( *(_DWORD *)v4 )
    {
      *(_QWORD *)a3 = *(_QWORD *)(v4 + 8);
      v4 = *a1;
    }
    if ( *(_DWORD *)(v4 + 16) )
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(v4 + 24);
    *a4 = 1;
  }
  if ( a1[3] )
  {
    v9 = *((_DWORD *)a1 + 8);
    if ( (v9 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 4) = 0;
      *(_DWORD *)(a2 + 8) = 0;
      v5 = 1;
      *(_DWORD *)a2 = 1;
      *(_QWORD *)(a2 + 16) = a1[3];
      v9 = *((_DWORD *)a1 + 8);
    }
    if ( (v9 & 2) != 0 )
    {
      v10 = 3LL * v5;
      *(_QWORD *)(a2 + 8 * v10) = 1LL;
      ++v5;
      *(_DWORD *)(a2 + 8 * v10 + 8) = 1;
      *(_QWORD *)(a2 + 8 * v10 + 16) = a1[3];
    }
  }
  if ( *((_DWORD *)a1 + 2) )
  {
    v11 = 0LL;
    do
    {
      v12 = a1[2];
      v13 = 3 * v11;
      v14 = v5;
      v11 = (unsigned int)(v11 + 1);
      ++v5;
      v15 = 3 * v14;
      *(_OWORD *)(a2 + 8 * v15) = *(_OWORD *)(v12 + 8 * v13);
      *(_QWORD *)(a2 + 8 * v15 + 16) = *(_QWORD *)(v12 + 8 * v13 + 16);
    }
    while ( (unsigned int)v11 < *((_DWORD *)a1 + 2) );
  }
  if ( v5 )
  {
    *(_QWORD *)(a3 + 24) = a2;
    *(_DWORD *)(a3 + 16) = v5;
    *a4 = 1;
  }
  result = a1[5];
  if ( result )
  {
    *(_QWORD *)(a3 + 32) = result;
    *a4 = 1;
  }
  return result;
}
