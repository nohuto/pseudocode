/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x1C0164F20
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0155704 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01651E0 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0165540 (IppInjectIpsPackets.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCompleteIpsReceiveContext @ 0x1C0164BF4 (IppCompleteIpsReceiveContext.c)
 *     IppFindIpsClientInServiceChain @ 0x1C0164F04 (IppFindIpsClientInServiceChain.c)
 *     IppInitializeIpsReceiveContext @ 0x1C0165314 (IppInitializeIpsReceiveContext.c)
 *     IppGroupFragments @ 0x1C0169D0C (IppGroupFragments.c)
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(__int64 a1, struct _NET_BUFFER_LIST **a2, __int64 a3, char a4)
{
  _BYTE *v4; // rbx
  char v5; // r10
  struct _NET_BUFFER_LIST **v6; // r9
  __int64 v7; // rax
  _QWORD *v8; // r15
  _QWORD *v9; // rdi
  struct _NET_BUFFER_LIST *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r12
  _DWORD *v13; // r15
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  _QWORD *v17; // r14
  __int64 v18; // rbx
  _QWORD *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r13
  __int64 v22; // rcx
  char *v23; // rax
  _QWORD *v24; // r15
  __int128 v26; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v27; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v28; // [rsp+70h] [rbp-90h]
  struct _NET_BUFFER_LIST **v29; // [rsp+78h] [rbp-88h]
  _QWORD *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  _QWORD *v32; // [rsp+90h] [rbp-70h]
  _QWORD v33[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v34[816]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = (_BYTE *)a3;
  v30 = *(_QWORD **)(a1 + 8);
  v5 = a4;
  v6 = a2;
  v28 = (_BYTE *)a3;
  v7 = *v30;
  v8 = (_QWORD *)v30[11];
  v29 = a2;
  v32 = v8;
  v9 = (_QWORD *)*v8;
  v31 = *(_QWORD *)(v7 + 40);
  if ( a3 )
  {
    v11 = *(_QWORD *)(a3 + 16);
    if ( v11 )
      v9 = (_QWORD *)*IppFindIpsClientInServiceChain(v8, v11);
  }
  else
  {
    v10 = *a2;
    v4 = v34;
    v28 = v34;
    IppInitializeIpsReceiveContext(v34, a1, v10, a2);
    v6 = v29;
    v5 = a4;
  }
  if ( v9 != v8 )
  {
    do
    {
      v12 = v9[2];
      v13 = v30;
LABEL_7:
      v14 = *((_WORD *)v4 + 17);
      v15 = *((_WORD *)v4 + 16);
      while ( 1 )
      {
        *((_WORD *)v4 + 16) = ++v15;
        if ( v15 > v14 )
          break;
        v16 = *((_QWORD *)v4 + 3) + 48LL * v15;
        if ( *(_QWORD *)(v16 + 8) && (*(_BYTE *)(v16 + 40) & 4) == 0 )
        {
          v26 = *(_OWORD *)v16;
          v27 = *(_QWORD **)(v16 + 16);
          *(_QWORD *)(v16 + 8) = 0LL;
          *(_QWORD *)(v16 + 16) = v16 + 8;
          if ( !v5 && *(_BYTE *)(v12 + 62) && (v4[40] & 2) == 0 )
          {
            v17 = (_QWORD *)*((_QWORD *)&v26 + 1);
            *((_QWORD *)&v26 + 1) = 0LL;
            v18 = v31;
            v27 = (_QWORD *)&v26 + 1;
            do
            {
              v19 = v17;
              v17 = (_QWORD *)*v17;
              *v19 = 0LL;
              memset(v33, 0, sizeof(v33));
              v33[24] = *(_QWORD *)v13;
              v33[1] = v19;
              v21 = v19[1];
              v22 = *(_QWORD *)(v21 + 8);
              if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
                v23 = *(char **)(v22 + 24);
              else
                v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
              v33[34] = &v23[*(unsigned int *)(v21 + 16)];
              LOBYTE(v20) = 1;
              if ( !(unsigned __int8)IppGroupFragments(v18, v20, v33, &v27) )
              {
                *v27 = v19;
                v27 = v19;
              }
            }
            while ( v17 );
            v4 = v28;
            v5 = a4;
          }
          if ( *((_QWORD *)&v26 + 1) )
          {
            (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v12 + 72) + 16LL))(
              *(_QWORD *)(v12 + 80),
              v4,
              **(unsigned int **)v13,
              *(unsigned int *)(*(_QWORD *)v13 + 20LL),
              v13[2],
              v9[3],
              &v26,
              0);
            v5 = a4;
          }
          goto LABEL_7;
        }
      }
      v24 = v32;
      *((_WORD *)v4 + 16) = -1;
      *((_WORD *)v4 + 17) = *((_WORD *)v4 + 18);
      if ( *(_BYTE *)(v12 + 62) )
        v4[40] |= 2u;
      v9 = (_QWORD *)*v9;
    }
    while ( v9 != v24 );
    v6 = v29;
  }
  IppCompleteIpsReceiveContext((__int64)v4, v6);
}
