/*
 * XREFs of sub_140026490 @ 0x140026490
 * Callers:
 *     sub_14006FF24 @ 0x14006FF24 (sub_14006FF24.c)
 * Callees:
 *     sub_140026AC0 @ 0x140026AC0 (sub_140026AC0.c)
 *     sub_140026C80 @ 0x140026C80 (sub_140026C80.c)
 *     sub_140026DC0 @ 0x140026DC0 (sub_140026DC0.c)
 *     sub_140026FA0 @ 0x140026FA0 (sub_140026FA0.c)
 *     sub_140027064 @ 0x140027064 (sub_140027064.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 */

__int64 __fastcall sub_140026490(__int64 a1, void *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int i; // r15d
  unsigned int v5; // ebx
  int v6; // r14d
  unsigned int v7; // eax
  unsigned int v8; // esi
  _QWORD *v9; // r10
  __int64 v10; // r13
  __int64 v11; // r14
  int v12; // ebx
  unsigned int v13; // eax
  __int128 v14; // xmm0
  void *v15; // xmm1_8
  HANDLE *v16; // r14
  void *v17; // rax
  _DWORD *v18; // rax
  HANDLE v19; // rcx
  _QWORD *v20; // rcx
  void *v21; // r12
  _QWORD *v22; // rbx
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // r14
  HANDLE *v26; // r12
  __int64 v27; // rcx
  HANDLE *v28; // rsi
  __int64 v29; // rax
  __int64 v30; // r14
  unsigned int v31; // ebx
  unsigned int j; // ebx
  _DWORD *v33; // r12
  int v34; // eax
  int v35; // eax
  HANDLE *v36; // rbx
  __int64 v37; // rdi
  _TP_WORK *v38; // rcx
  _RTL_CRITICAL_SECTION *v40; // r15
  unsigned int *v41; // rbx
  __int64 v42; // rsi
  __int64 v43; // r14
  __int64 v44; // rdx
  __int64 v45; // rbx
  DWORD LastError; // eax
  __int64 v47; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE *v48; // [rsp+38h] [rbp-C8h]
  __int64 v49; // [rsp+40h] [rbp-C0h] BYREF
  void *v50; // [rsp+48h] [rbp-B8h]
  HANDLE *v51; // [rsp+50h] [rbp-B0h]
  _DWORD *v52; // [rsp+58h] [rbp-A8h]
  __int64 v53[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *v54; // [rsp+70h] [rbp-90h]
  __int64 v55[2]; // [rsp+78h] [rbp-88h] BYREF
  void *v56; // [rsp+88h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-70h]
  _QWORD v58[10]; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v59[66]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = qword_1400AA9B8;
  v52 = a3;
  v50 = a2;
  i = -1;
  LODWORD(v49) = -1;
  v55[0] = 0LL;
  v5 = 0;
  v55[1] = 0LL;
  v6 = 0;
  v56 = 0LL;
  v53[0] = 0LL;
  v53[1] = 0LL;
  v54 = 0LL;
  LODWORD(v47) = -1;
  memset(v59, 0, 0x208uLL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008BAD0);
  }
  v7 = sub_140027064(v59);
  v8 = v7;
  if ( !v7 )
  {
    while ( 1 )
    {
      v9 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 32LL, &unk_14008BAD0, v5);
        v9 = off_1400A5178;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v5);
      if ( v9 != &off_1400A5178 && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        sub_140055C04(v9[2], 33LL, &unk_14008BAD0);
      LODWORD(v11) = v6 + 1;
LABEL_9:
      v12 = 0;
      while ( 1 )
      {
        v13 = 0;
        if ( (_DWORD)v11 != 5 )
          v13 = v11;
        v11 = v13;
        v57 = v13;
        if ( !WaitForSingleObject(v59[13 * v13 + 1], 0) )
          break;
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 3u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_14008BAD0);
          }
          goto LABEL_9;
        }
      }
      v14 = *(_OWORD *)v55;
      v15 = v56;
      v16 = &v59[13 * v11];
      v17 = v50;
      v48 = v16;
      v51 = v16 + 4;
      v16[4] = (HANDLE)v3;
      v16[5] = v17;
      v18 = v52;
      v16[6] = 0LL;
      *((_DWORD *)v16 + 24) = i;
      *(_OWORD *)(v16 + 9) = v14;
      v16[11] = v15;
      if ( v18 )
        LODWORD(v18) = *v18;
      *((_DWORD *)v16 + 14) = (_DWORD)v18;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 5u )
        {
          (*(void (__fastcall **)(HANDLE *))(v10 + 8))(v16 + 4);
        }
        else
        {
          sub_140059988(*((_QWORD *)off_1400A5178 + 2), 34LL, &unk_14008BAD0, v16);
          (*(void (__fastcall **)(HANDLE *))(v10 + 8))(v16 + 4);
        }
      }
      if ( !*(_QWORD *)(v10 + 16) )
        goto LABEL_23;
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v40 = *(_RTL_CRITICAL_SECTION **)v3;
        v41 = *(unsigned int **)(v10 + 40);
        v42 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v42 )
        {
          do
          {
            v43 = *v41;
            if ( *((_DWORD *)v40[1].OwningThread + v43) && (v41[2] & 1) == 0 )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 3u )
              {
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008BAE0, (unsigned int)v43);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              sub_140026FA0(v40);
            }
            v41 += 3;
            --v42;
          }
          while ( v42 );
          v16 = v48;
        }
        RtlLeaveCriticalSection(v40);
      }
      v19 = v16[1];
      v16[2] = (HANDLE)v10;
      if ( !ResetEvent(v19) )
      {
        v20 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_20;
        }
        LastError = GetLastError();
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 35LL, &unk_14008BAD0, LastError);
      }
      v20 = off_1400A5178;
LABEL_20:
      *((_DWORD *)v16 + 6) = -1;
      if ( v20 != &off_1400A5178 && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 5u )
        sub_140055C04(v20[2], 36LL, &unk_14008BAD0);
      SubmitThreadpoolWork((PTP_WORK)*v16);
LABEL_23:
      v21 = v50;
      while ( 1 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_14008BAD0);
        }
        sub_140026C80(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v49, (__int64)v53);
        v22 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 38LL, &unk_14008BAD0);
          v22 = off_1400A5178;
        }
        v23 = (unsigned int)v49;
        v24 = *(_QWORD *)(v10 + 40);
        v25 = 12LL * (unsigned int)v49;
        if ( (*(_BYTE *)(v25 + v24 + 8) & 1) == 0 )
          break;
        memset(v58, 0, 0x48uLL);
        v44 = v24;
        if ( v22 != &off_1400A5178 && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
        {
          sub_140055C04(v22[2], 39LL, &unk_14008BAD0);
          v44 = *(_QWORD *)(v10 + 40);
        }
        *(_OWORD *)&v58[5] = *(_OWORD *)v53;
        v58[0] = v3;
        v58[1] = v21;
        v58[2] = 0LL;
        v58[7] = v54;
        LODWORD(v58[8]) = *(_DWORD *)(v25 + v44);
        v45 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v25 + v44 + 4));
        sub_140026AC0(*(PRTL_CRITICAL_SECTION *)v3);
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v25 + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v25 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v45 + 8) )
        {
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            (*(void (__fastcall **)(_QWORD *))(v45 + 8))(v58);
          }
          else
          {
            sub_140059988(*((_QWORD *)off_1400A5178 + 2), 29LL, &unk_14008BAD0, v58);
            (*(void (__fastcall **)(_QWORD *))(v45 + 8))(v58);
          }
        }
      }
      v26 = v51;
      if ( *(_QWORD *)(v10 + 24) )
      {
        v27 = *(_QWORD *)(v10 + 40);
        if ( v22 != &off_1400A5178 && (*((_BYTE *)v22 + 28) & 1) != 0 )
        {
          v28 = v48;
          if ( *((_BYTE *)v22 + 25) >= 5u )
          {
            sub_140059988(v22[2], 40LL, &unk_14008BAD0, v48);
            v27 = *(_QWORD *)(v10 + 40);
          }
        }
        else
        {
          v28 = v48;
        }
        *((_DWORD *)v28 + 25) = *(_DWORD *)(v27 + 12 * v23);
        (*(void (__fastcall **)(HANDLE *))(v10 + 24))(v26);
        v22 = off_1400A5178;
      }
      else
      {
        v28 = v48;
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v22 != &off_1400A5178 && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
          sub_140059988(v22[2], 41LL, &unk_14008BAD0, v28);
        WaitForSingleObject(v28[1], 0xFFFFFFFF);
      }
      sub_140026DC0(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v47, (__int64)v55);
      v29 = (unsigned int)v47;
      if ( (_DWORD)v47 == -1 )
      {
        v29 = v23;
        *(_OWORD *)v55 = *(_OWORD *)v53;
        LODWORD(v47) = v23;
        v56 = v54;
      }
      v30 = 12 * v29;
      v31 = 0;
      for ( i = *(_DWORD *)(12 * v29 + *(_QWORD *)(v10 + 40)); v31 < *(_DWORD *)(v10 + 48); ++v31 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4LL * v31) != *(_DWORD *)(v30 + *(_QWORD *)(v10 + 40)) )
          sub_140026AC0(*(PRTL_CRITICAL_SECTION *)v3);
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j) + 8LL) & 1) != 0 )
          sub_140026AC0(*(PRTL_CRITICAL_SECTION *)v3);
      }
      v33 = v52;
      v5 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v30 + 4);
      if ( v52 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 42LL, &unk_14008BAD0, *((unsigned int *)v28 + 14));
        }
        *v33 = *((_DWORD *)v28 + 14);
      }
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v5;
      v34 = *(_DWORD *)(v30 + *(_QWORD *)(v10 + 40));
      v6 = v57;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = v34;
      v35 = *(_DWORD *)(v3 + 156);
      if ( v35 == 8 )
        v35 = 0;
      *(_DWORD *)(v3 + 156) = v35;
      if ( v5 == -1 )
      {
        v36 = &v59[1];
        v37 = 5LL;
        do
        {
          v38 = (_TP_WORK *)*(v36 - 1);
          if ( v38 )
          {
            CloseThreadpoolWork(v38);
            *(v36 - 1) = 0LL;
          }
          if ( *v36 )
          {
            CloseHandle(*v36);
            *v36 = 0LL;
          }
          v36 += 13;
          --v37;
        }
        while ( v37 );
        return 0LL;
      }
    }
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 31LL, &unk_14008BAD0, v7);
  }
  return v8;
}
