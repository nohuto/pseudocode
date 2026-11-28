/*
 * XREFs of CubicAckCallback @ 0x1C0070FA0
 * Callers:
 *     CubicNotifyEvent @ 0x1C0070F00 (CubicNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqcxxqxqqq @ 0x1C0111C4C (McTemplateK0pqqqqcxxqxqqq.c)
 */

__int64 __fastcall CubicAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  __int64 v3; // r10
  unsigned __int64 v7; // rbp
  unsigned int v8; // r8d
  int v9; // edi
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int *v14; // r8
  __int64 v15; // rdx
  unsigned int v17; // r14d
  unsigned int v18; // edi
  int v19; // r8d
  int v20; // esi
  unsigned int v21; // edx
  int v22; // ecx
  unsigned int *v23; // rcx
  unsigned int v24; // edx
  unsigned int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int *v28; // rcx
  unsigned int v29; // edx
  unsigned int *v30; // rdx
  char v31; // cl
  _QWORD v32[2]; // [rsp+80h] [rbp-38h] BYREF

  LOBYTE(v3) = 0;
  LOBYTE(v7) = 0;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v28 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) >= 0 )
    {
      *v28 = *a3[1];
      *(_DWORD *)(a1 + 16) = **a3;
      *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      v29 = *(_DWORD *)(a2 + 4);
      if ( *v28 >= v29 )
      {
        *v28 = *(_DWORD *)(a2 + 8) + *v28 - v29;
        *(_DWORD *)(a1 + 16) += *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 4);
      }
    }
  }
  else
  {
    v8 = **a3;
    if ( v8 >= *(_DWORD *)(a2 + 16) )
      return 0LL;
    if ( v8 < *a3[1] )
    {
      v17 = *(_DWORD *)(a2 + 8);
      *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)(a1 + 20) = v8;
      if ( v8 < *(_DWORD *)(a1 + 24) )
        *(_DWORD *)(a1 + 20) = 17 * v8 / 0x14;
      *(_DWORD *)(a1 + 24) = v8;
      v18 = 0;
      v19 = 0;
      v20 = 30;
      v21 = (1536 * (*(_DWORD *)(a1 + 20) / v17)) >> 2;
      do
      {
        v22 = 2 * v19;
        v19 = 2 * v19 + 1;
        v18 = ((v21 >> v20) & 7) + 8 * v18;
        if ( v19 * v19 * v19 > v18 )
          v19 = v22;
        v20 -= 3;
      }
      while ( v20 >= 0 );
      *(_QWORD *)(a1 + 8) = (unsigned __int64)(unsigned int)(1000 * v19) >> 3;
      v23 = *a3;
      v24 = 8 * *(_DWORD *)(a2 + 8);
      if ( v24 >= *(_DWORD *)(a2 + 4) )
        v24 = *(_DWORD *)(a2 + 4);
      v25 = *v23 + v24;
      if ( v25 >= *(_DWORD *)(a2 + 16) )
        v25 = *(_DWORD *)(a2 + 16);
      *v23 = v25;
      *(_DWORD *)(a1 + 16) = **a3;
    }
    else
    {
      v9 = *(_DWORD *)(a2 + 8);
      v7 = (MEMORY[0xFFFFF78000000008] - *(_QWORD *)a1) / 0x2710uLL;
      v3 = *(unsigned int *)(a1 + 20)
         + ((((__int64)(v7 - *(_QWORD *)(a1 + 8)) >> 10)
           * ((__int64)((v7 - *(_QWORD *)(a1 + 8)) * (v7 - *(_QWORD *)(a1 + 8))) >> 10)
           * (4
            * v9
            / 0xAu)) >> 10);
      if ( v3 < 0 )
        v3 = *(unsigned int *)(a2 + 16);
      v10 = 8 * v9;
      v11 = *(_DWORD *)(a1 + 16);
      if ( (unsigned int)(8 * v9) >= *(_DWORD *)(a2 + 4) )
        v10 = *(_DWORD *)(a2 + 4);
      v12 = v9 * v10 / v11;
      if ( v12 <= 1 )
        v12 = 1;
      v13 = v11 + v12;
      *(_DWORD *)(a1 + 16) = v11 + v12;
      v14 = *a3;
      v15 = **a3 + 1;
      if ( v13 <= v3 )
      {
        v26 = *(unsigned int *)(a2 + 16);
        v27 = v3;
        if ( v3 <= v15 )
          v27 = **a3 + 1;
        if ( v27 < v26 )
        {
          LODWORD(v26) = v3;
          if ( v3 <= v15 )
            LODWORD(v26) = **a3 + 1;
        }
        *v14 = v26;
      }
      else
      {
        if ( v13 <= (unsigned int)v15 )
          v13 = **a3 + 1;
        if ( v13 >= *(_DWORD *)(a2 + 16) )
          v13 = *(_DWORD *)(a2 + 16);
        *v14 = v13;
      }
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v30 = *a3;
    v31 = *(_BYTE *)(a2 + 24) & 1;
    v32[1] = 0LL;
    McTemplateK0pqqqqcxxqxqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v30,
      (unsigned int)v32,
      a1 - 200,
      *v30,
      *(_DWORD *)(a2 + 12),
      *(_DWORD *)(a2 + 4),
      *(_DWORD *)a2,
      v31,
      v7,
      v3,
      *(_DWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(a2 + 16),
      a1 - 200,
      0LL);
  }
  return 0LL;
}
