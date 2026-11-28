/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x1C018EBE0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018B2B8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018EF28 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C018F074 (IppInjectIpsPackets.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCompleteIpsReceiveContext @ 0x1C018E898 (IppCompleteIpsReceiveContext.c)
 *     IppFindIpsClientInServiceChain @ 0x1C018EBC4 (IppFindIpsClientInServiceChain.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(__int64 a1, PNET_BUFFER_LIST *a2, _QWORD *a3, char a4)
{
  _QWORD *v4; // rdi
  PNET_BUFFER_LIST *v5; // rbx
  char v7; // r15
  __int64 v8; // r9
  __int64 v9; // rax
  _QWORD *v10; // r12
  _QWORD *v11; // rsi
  PNET_BUFFER_LIST v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r13
  _DWORD *v15; // r12
  unsigned __int16 v16; // r8
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  _QWORD *v19; // r14
  int v20; // edi
  _QWORD *v21; // rbx
  __int64 v22; // r15
  __int64 v23; // rcx
  char *v24; // rax
  char v25; // al
  _QWORD *v26; // r12
  __int128 v28; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v29; // [rsp+68h] [rbp-98h]
  _QWORD *v30; // [rsp+70h] [rbp-90h]
  PNET_BUFFER_LIST *v31; // [rsp+78h] [rbp-88h]
  _QWORD *v32; // [rsp+80h] [rbp-80h]
  int v33[2]; // [rsp+88h] [rbp-78h]
  _QWORD *v34; // [rsp+90h] [rbp-70h]
  _QWORD v35[40]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v36[102]; // [rsp+1E0h] [rbp+E0h] BYREF

  v30 = a3;
  v4 = a3;
  v31 = a2;
  v5 = a2;
  v28 = 0uLL;
  v29 = 0LL;
  v7 = a4;
  memset(v36, 0, sizeof(v36));
  v8 = 0LL;
  v32 = *(_QWORD **)(a1 + 8);
  v9 = *v32;
  v10 = (_QWORD *)v32[11];
  v34 = v10;
  v11 = (_QWORD *)*v10;
  *(_QWORD *)v33 = *(_QWORD *)(v9 + 40);
  if ( v4 )
  {
    v13 = v4[2];
    if ( v13 )
      v11 = (_QWORD *)*IppFindIpsClientInServiceChain(v10, v13);
  }
  else
  {
    v12 = *v5;
    v4 = v36;
    v36[3] = &v36[6];
    v30 = v36;
    LODWORD(v36[0]) = 1918062665;
    v36[1] = a1;
    v36[2] = 0LL;
    v36[4] = 0x1000000000FFFFLL;
    LOBYTE(v36[5]) = 0;
    memset(&v36[6], 0, 0x30uLL);
    v8 = 0LL;
    v36[7] = v12;
    LOBYTE(v36[11]) |= 8u;
    v5 = v31;
    LOBYTE(v36[6]) = 0;
  }
  if ( v11 != v10 )
  {
    do
    {
      v14 = v11[2];
      v15 = v32;
LABEL_7:
      v16 = *((_WORD *)v4 + 17);
      v17 = *((_WORD *)v4 + 16);
      while ( 1 )
      {
        *((_WORD *)v4 + 16) = ++v17;
        if ( v17 > v16 )
          break;
        v18 = v4[3] + 48LL * v17;
        if ( *(_QWORD *)(v18 + 8) != v8 && (*(_BYTE *)(v18 + 40) & 4) == 0 )
        {
          v28 = *(_OWORD *)v18;
          v29 = *(_QWORD **)(v18 + 16);
          *(_QWORD *)(v18 + 8) = v8;
          *(_QWORD *)(v18 + 16) = v18 + 8;
          if ( !v7 && *(_BYTE *)(v14 + 62) != (_BYTE)v8 && (v4[5] & 2) == 0 )
          {
            v19 = (_QWORD *)*((_QWORD *)&v28 + 1);
            v20 = v33[0];
            v29 = (_QWORD *)&v28 + 1;
            *((_QWORD *)&v28 + 1) = v8;
            do
            {
              v21 = v19;
              v19 = (_QWORD *)*v19;
              *v21 = v8;
              memset(v35, 0, sizeof(v35));
              v35[24] = *(_QWORD *)v15;
              v35[1] = v21;
              v22 = v21[1];
              v23 = *(_QWORD *)(v22 + 8);
              if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
                v24 = *(char **)(v23 + 24);
              else
                v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u);
              v35[34] = &v24[*(unsigned int *)(v22 + 16)];
              v25 = IppGroupFragments(v20);
              v8 = 0LL;
              if ( !v25 )
              {
                *v29 = v21;
                v29 = v21;
              }
            }
            while ( v19 );
            v4 = v30;
            v7 = a4;
          }
          if ( *((_QWORD *)&v28 + 1) != v8 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v14 + 72) + 16LL))(
              *(_QWORD *)(v14 + 80),
              v4,
              **(unsigned int **)v15,
              *(unsigned int *)(*(_QWORD *)v15 + 20LL),
              v15[2],
              v11[3],
              &v28,
              v8);
            v8 = 0LL;
          }
          goto LABEL_7;
        }
      }
      v26 = v34;
      *((_WORD *)v4 + 16) = -1;
      *((_WORD *)v4 + 17) = *((_WORD *)v4 + 18);
      if ( *(_BYTE *)(v14 + 62) != (_BYTE)v8 )
        *((_BYTE *)v4 + 40) |= 2u;
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != v26 );
    v5 = v31;
  }
  IppCompleteIpsReceiveContext((__int64)v4, v5);
}
