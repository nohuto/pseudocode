/*
 * XREFs of USBPORT_GetIdString @ 0x1C00195CC
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     memmove @ 0x1C0022700 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

char *__fastcall USBPORT_GetIdString(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  ULONG_PTR v4; // rbx
  char *v5; // rsi
  unsigned __int64 v6; // rdi
  void *v7; // r14
  int v8; // eax
  unsigned int v9; // esi
  _OWORD *PoolWithTag; // rax
  _WORD *v11; // rdx
  __int16 v12; // ax
  __int64 v13; // r13
  void *v14; // r12
  char *v15; // rax
  char *v16; // rbx
  char *v17; // rdx
  unsigned int v18; // esi
  char *v19; // r14
  char *v20; // rax
  char *v21; // rbx
  char *v22; // r8
  char *v23; // rdi
  unsigned int v24; // r13d
  char *v25; // rax
  char *v26; // rbx
  char *v27; // r8
  char *v28; // rax
  char *v29; // rbx
  char *v30; // r8
  char *v31; // rdi
  char *v32; // rax
  char *v33; // rbx
  char *v35; // rax
  char *v36; // rbx
  char *v37; // rdx
  char *v38; // rax
  char *v39; // rbx
  ULONG_PTR v43; // [rsp+28h] [rbp-28h]
  _DWORD v44[4]; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  v6 = a2;
  v7 = 0LL;
  v43 = v4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  if ( *(_BYTE *)(v4 + 2096) )
    goto LABEL_52;
  v8 = *(_DWORD *)(v4 + 1320);
  qmemcpy(v44, "0123456789ABCDEF", sizeof(v44));
  v9 = 44;
  if ( (v8 & 0x10) != 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x2CuLL, 0x70627375u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      v7 = PoolWithTag;
      PoolWithTag[1] = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      *((_DWORD *)PoolWithTag + 10) = 0;
      *PoolWithTag = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      PoolWithTag[1] = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)L"IDnnnn";
      *((_DWORD *)PoolWithTag + 10) = *(_DWORD *)L"nn";
      while ( *v11 != 110 )
        ++v11;
      *v11 = *((unsigned __int8 *)v44 + (v6 >> 12));
      v11[1] = *((unsigned __int8 *)v44 + ((v6 >> 8) & 0xF));
      v11[2] = *((unsigned __int8 *)v44 + ((unsigned __int8)v6 >> 4));
      v12 = *((unsigned __int8 *)v44 + (v6 & 0xF));
LABEL_8:
      v11[3] = v12;
      goto LABEL_9;
    }
  }
  else
  {
    v11 = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x70627375u);
    if ( v11 )
    {
      *(_OWORD *)v11 = 0LL;
      v7 = v11;
      v9 = 40;
      *((_OWORD *)v11 + 1) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      *(_OWORD *)v11 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
      *((_OWORD *)v11 + 1) = *(_OWORD *)L"_HUB&VIDnnnn";
      *((_QWORD *)v11 + 4) = *(_QWORD *)L"nnnn";
      while ( *v11 != 110 )
        ++v11;
      *v11 = *((unsigned __int8 *)v44 + (v6 >> 12));
      v11[1] = *((unsigned __int8 *)v44 + ((v6 >> 8) & 0xF));
      v11[2] = *((unsigned __int8 *)v44 + ((unsigned __int8)v6 >> 4));
      v12 = *((unsigned __int8 *)v44 + (v6 & 0xF));
      goto LABEL_8;
    }
  }
  v9 = 0;
LABEL_9:
  v13 = v9 + 16;
  qmemcpy(v44, "0123456789ABCDEF", sizeof(v44));
  v14 = 0LL;
  v15 = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)v13, 0x70627375u);
  v16 = v15;
  if ( v15 )
  {
    memset(v15, 0, v9 + 16);
    v14 = v16;
    memmove(v16, v7, v9);
    v17 = &v16[v9];
    *(_OWORD *)v17 = *(_OWORD *)L"&PIDnnnn";
    while ( *(_WORD *)v17 != 110 )
      v17 += 2;
    *(_WORD *)v17 = *((unsigned __int8 *)v44 + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v17 + 1) = *((unsigned __int8 *)v44 + (HIBYTE(a3) & 0xF));
    *((_WORD *)v17 + 2) = *((unsigned __int8 *)v44 + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v17 + 3) = *((unsigned __int8 *)v44 + (a3 & 0xF));
  }
  else
  {
    v13 = 0LL;
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0x70627375u);
  qmemcpy(v44, "0123456789ABCDEF", sizeof(v44));
  v18 = -1;
  if ( (unsigned int)v13 >= 0xFFFFFFF0 || (int)v13 + 18 < (unsigned int)(v13 + 16) )
  {
    v19 = 0LL;
  }
  else
  {
    v18 = v13 + 18;
    v19 = 0LL;
    if ( (_DWORD)v13 == -18 )
      goto LABEL_71;
    v20 = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)(v13 + 18), 0x70627375u);
    v21 = v20;
    if ( !v20 )
      goto LABEL_71;
    memset(v20, 0, v18);
    v19 = v21;
  }
  if ( !v19 )
  {
LABEL_71:
    v18 = 0;
    goto LABEL_26;
  }
  memmove(v19, v14, (unsigned int)v13);
  v22 = &v19[v13];
  *(_OWORD *)&v19[v13] = *(_OWORD *)L"&REVnnnn";
  while ( *(_WORD *)v22 != 110 )
    v22 += 2;
  *(_WORD *)v22 = *((unsigned __int8 *)v44 + ((unsigned __int64)a4 >> 12));
  *((_WORD *)v22 + 1) = *((unsigned __int8 *)v44 + (HIBYTE(a4) & 0xF));
  *((_WORD *)v22 + 2) = *((unsigned __int8 *)v44 + ((unsigned __int8)a4 >> 4));
  *((_WORD *)v22 + 3) = *((unsigned __int8 *)v44 + (a4 & 0xF));
LABEL_26:
  if ( v14 )
    ExFreePoolWithTag(v14, 0x70627375u);
  v23 = 0LL;
  qmemcpy(v44, "0123456789ABCDEF", sizeof(v44));
  if ( (*(_DWORD *)(v43 + 1320) & 0x10) != 0 )
  {
    v24 = v18 + 44;
    if ( v18 >= 0xFFFFFFD4 )
    {
      v24 = -1;
    }
    else
    {
      v25 = (char *)ExAllocatePoolWithTag(PagedPool, v24, 0x70627375u);
      v26 = v25;
      if ( !v25 )
        goto LABEL_79;
      memset(v25, 0, v24);
      v23 = v26;
    }
    if ( v23 )
    {
      memmove(v23, v19, v18);
      v27 = &v23[v18];
      *(_OWORD *)v27 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      *((_OWORD *)v27 + 1) = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)v27 + 4) = *(_QWORD *)L"IDnnnn";
      *((_DWORD *)v27 + 10) = *(_DWORD *)L"nn";
      while ( *(_WORD *)v27 != 110 )
        v27 += 2;
      *(_WORD *)v27 = *((unsigned __int8 *)v44 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v27 + 1) = *((unsigned __int8 *)v44 + (HIBYTE(a2) & 0xF));
      *((_WORD *)v27 + 2) = *((unsigned __int8 *)v44 + ((unsigned __int8)a2 >> 4));
      *((_WORD *)v27 + 3) = *((unsigned __int8 *)v44 + (a2 & 0xF));
      goto LABEL_37;
    }
LABEL_79:
    v24 = 0;
    goto LABEL_37;
  }
  v24 = v18 + 40;
  if ( v18 >= 0xFFFFFFD8 )
  {
    v24 = -1;
  }
  else
  {
    v35 = (char *)ExAllocatePoolWithTag(PagedPool, v24, 0x70627375u);
    v36 = v35;
    if ( !v35 )
      goto LABEL_79;
    memset(v35, 0, v24);
    v23 = v36;
  }
  if ( !v23 )
    goto LABEL_79;
  memmove(v23, v19, v18);
  v37 = &v23[v18];
  *(_OWORD *)v37 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
  *((_OWORD *)v37 + 1) = *(_OWORD *)L"_HUB&VIDnnnn";
  *((_QWORD *)v37 + 4) = *(_QWORD *)L"nnnn";
  while ( *(_WORD *)v37 != 110 )
    v37 += 2;
  *(_WORD *)v37 = *((unsigned __int8 *)v44 + ((unsigned __int64)a2 >> 12));
  *((_WORD *)v37 + 1) = *((unsigned __int8 *)v44 + (HIBYTE(a2) & 0xF));
  *((_WORD *)v37 + 2) = *((unsigned __int8 *)v44 + ((unsigned __int8)a2 >> 4));
  *((_WORD *)v37 + 3) = *((unsigned __int8 *)v44 + (a2 & 0xF));
LABEL_37:
  if ( v19 )
    ExFreePoolWithTag(v19, 0x70627375u);
  qmemcpy(v44, "0123456789ABCDEF", sizeof(v44));
  LODWORD(v7) = -1;
  if ( v24 >= 0xFFFFFFF0 || v24 + 18 < v24 + 16 )
  {
    v5 = 0LL;
  }
  else
  {
    LODWORD(v7) = v24 + 18;
    v5 = 0LL;
    if ( v24 == -18 )
      goto LABEL_84;
    v28 = (char *)ExAllocatePoolWithTag(PagedPool, v24 + 18, 0x70627375u);
    v29 = v28;
    if ( !v28 )
      goto LABEL_84;
    memset(v28, 0, (unsigned int)v7);
    v5 = v29;
  }
  if ( v5 )
  {
    memmove(v5, v23, v24);
    v30 = &v5[v24];
    *(_OWORD *)v30 = *(_OWORD *)L"&PIDnnnn";
    while ( *(_WORD *)v30 != 110 )
      v30 += 2;
    *(_WORD *)v30 = *((unsigned __int8 *)v44 + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v30 + 1) = *((unsigned __int8 *)v44 + (HIBYTE(a3) & 0xF));
    *((_WORD *)v30 + 2) = *((unsigned __int8 *)v44 + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v30 + 3) = *((unsigned __int8 *)v44 + (a3 & 0xF));
    goto LABEL_49;
  }
LABEL_84:
  LODWORD(v7) = 0;
LABEL_49:
  if ( v23 )
    ExFreePoolWithTag(v23, 0x70627375u);
  v4 = v43;
LABEL_52:
  if ( (*(_DWORD *)(v4 + 1320) & 0x10) != 0 )
  {
    if ( (unsigned int)v7 >= 0xFFFFFFE4 || (int)v7 + 32 < (unsigned int)((_DWORD)v7 + 28) )
    {
      v31 = 0LL;
    }
    else
    {
      v31 = 0LL;
      if ( (_DWORD)v7 == -32 )
        goto LABEL_60;
      v32 = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)((_DWORD)v7 + 32), 0x70627375u);
      v33 = v32;
      if ( !v32 )
        goto LABEL_60;
      memset(v32, 0, (unsigned int)((_DWORD)v7 + 32));
      v31 = v33;
    }
    if ( v31 )
    {
      memmove(v31, v5, (unsigned int)v7);
      *(_OWORD *)&v31[(unsigned int)v7] = *(_OWORD *)L"USB\\ROOT_HUB20";
      *(_QWORD *)&v31[(unsigned int)v7 + 16] = *(_QWORD *)L"_HUB20";
      *(_DWORD *)&v31[(unsigned int)v7 + 24] = *(_DWORD *)L"20";
    }
  }
  else
  {
    if ( (unsigned int)v7 >= 0xFFFFFFE8 || (int)v7 + 28 < (unsigned int)((_DWORD)v7 + 24) )
    {
      v31 = 0LL;
    }
    else
    {
      v31 = 0LL;
      if ( (_DWORD)v7 == -28 )
        goto LABEL_60;
      v38 = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)((_DWORD)v7 + 28), 0x70627375u);
      v39 = v38;
      if ( !v38 )
        goto LABEL_60;
      memset(v38, 0, (unsigned int)((_DWORD)v7 + 28));
      v31 = v39;
    }
    if ( v31 )
    {
      memmove(v31, v5, (unsigned int)v7);
      *(_OWORD *)&v31[(unsigned int)v7] = *(_OWORD *)L"USB\\ROOT_HUB";
      *(_QWORD *)&v31[(unsigned int)v7 + 16] = *(_QWORD *)L"_HUB";
    }
  }
LABEL_60:
  if ( v5 )
    ExFreePoolWithTag(v5, 0x70627375u);
  return v31;
}
