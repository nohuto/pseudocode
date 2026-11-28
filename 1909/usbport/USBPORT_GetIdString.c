/*
 * XREFs of USBPORT_GetIdString @ 0x1C0019BCC
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

char *__fastcall USBPORT_GetIdString(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  ULONG_PTR v4; // rbx
  char *v6; // rsi
  void *v7; // r14
  int v8; // eax
  unsigned int v9; // esi
  _OWORD *PoolWithTag; // rax
  _OWORD *v11; // rbx
  __int16 v12; // ax
  unsigned int v13; // r13d
  void *v14; // r15
  char *v15; // rax
  char *v16; // rbx
  char *v17; // rdx
  unsigned int v18; // ecx
  unsigned int v19; // esi
  unsigned int v20; // eax
  char *v21; // r13
  char *v22; // rax
  char *v23; // rbx
  char *v24; // r8
  char *v25; // rdi
  unsigned int v26; // r15d
  char *v27; // rax
  char *v28; // rbx
  char *v29; // r8
  char *v30; // rax
  char *v31; // rbx
  char *v32; // r8
  char *v33; // rdi
  char *v34; // rax
  char *v35; // rbx
  _OWORD *v37; // rax
  char *v38; // rax
  char *v39; // rbx
  char *v40; // rdx
  char *v41; // rax
  char *v42; // rbx
  unsigned int Size; // [rsp+28h] [rbp-28h]
  ULONG_PTR v47; // [rsp+30h] [rbp-20h]
  _DWORD v48[4]; // [rsp+38h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = 0LL;
  v47 = v4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  if ( *(_BYTE *)(v4 + 2096) )
    goto LABEL_52;
  v8 = *(_DWORD *)(v4 + 1320);
  v9 = 40;
  qmemcpy(v48, "0123456789ABCDEF", sizeof(v48));
  if ( (v8 & 0x10) != 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x2CuLL, 0x70627375u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x2CuLL);
      v7 = v11;
      v9 = 44;
      *v11 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      v11[1] = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)v11 + 4) = *(_QWORD *)L"IDnnnn";
      *((_DWORD *)v11 + 10) = *(_DWORD *)L"nn";
      while ( *(_WORD *)v11 != 110 )
        v11 = (_OWORD *)((char *)v11 + 2);
      *(_WORD *)v11 = *((unsigned __int8 *)v48 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v11 + 1) = *((unsigned __int8 *)v48 + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v11 + 2) = *((unsigned __int8 *)v48 + (((unsigned __int64)a2 >> 4) & 0xF));
      v12 = *((unsigned __int8 *)v48 + (a2 & 0xF));
LABEL_8:
      *((_WORD *)v11 + 3) = v12;
      goto LABEL_9;
    }
  }
  else
  {
    v37 = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x70627375u);
    v11 = v37;
    if ( v37 )
    {
      memset(v37, 0, 0x28uLL);
      v7 = v11;
      *v11 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
      v11[1] = *(_OWORD *)L"_HUB&VIDnnnn";
      *((_QWORD *)v11 + 4) = *(_QWORD *)L"nnnn";
      while ( *(_WORD *)v11 != 110 )
        v11 = (_OWORD *)((char *)v11 + 2);
      *(_WORD *)v11 = *((unsigned __int8 *)v48 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v11 + 1) = *((unsigned __int8 *)v48 + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v11 + 2) = *((unsigned __int8 *)v48 + (((unsigned __int64)a2 >> 4) & 0xF));
      v12 = *((unsigned __int8 *)v48 + (a2 & 0xF));
      goto LABEL_8;
    }
  }
  v9 = 0;
LABEL_9:
  v13 = v9 + 16;
  qmemcpy(v48, "0123456789ABCDEF", sizeof(v48));
  v14 = 0LL;
  Size = v9 + 16;
  v15 = (char *)ExAllocatePoolWithTag(PagedPool, v9 + 16, 0x70627375u);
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
    *(_WORD *)v17 = *((unsigned __int8 *)v48 + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v17 + 1) = *((unsigned __int8 *)v48 + (HIBYTE(a3) & 0xF));
    *((_WORD *)v17 + 2) = *((unsigned __int8 *)v48 + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v17 + 3) = *((unsigned __int8 *)v48 + (a3 & 0xF));
  }
  else
  {
    v13 = 0;
    Size = 0;
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0x70627375u);
  qmemcpy(v48, "0123456789ABCDEF", sizeof(v48));
  v19 = -1;
  if ( v13 >= 0xFFFFFFF0 || (v20 = v13 + 18, v18 = v13 + 16, v13 + 18 < v13 + 16) )
  {
    v21 = 0LL;
  }
  else
  {
    v19 = v13 + 18;
    v21 = 0LL;
    if ( v18 == -2 )
      goto LABEL_71;
    v22 = (char *)ExAllocatePoolWithTag(PagedPool, v20, 0x70627375u);
    v23 = v22;
    if ( !v22 )
      goto LABEL_71;
    memset(v22, 0, v19);
    v21 = v23;
  }
  if ( !v21 )
  {
LABEL_71:
    v19 = 0;
    goto LABEL_26;
  }
  memmove(v21, v14, Size);
  v24 = &v21[Size];
  *(_OWORD *)v24 = *(_OWORD *)L"&REVnnnn";
  while ( *(_WORD *)v24 != 110 )
    v24 += 2;
  *(_WORD *)v24 = *((unsigned __int8 *)v48 + ((unsigned __int64)a4 >> 12));
  *((_WORD *)v24 + 1) = *((unsigned __int8 *)v48 + (HIBYTE(a4) & 0xF));
  *((_WORD *)v24 + 2) = *((unsigned __int8 *)v48 + ((unsigned __int8)a4 >> 4));
  *((_WORD *)v24 + 3) = *((unsigned __int8 *)v48 + (a4 & 0xF));
LABEL_26:
  if ( v14 )
    ExFreePoolWithTag(v14, 0x70627375u);
  v25 = 0LL;
  qmemcpy(v48, "0123456789ABCDEF", sizeof(v48));
  if ( (*(_DWORD *)(v47 + 1320) & 0x10) != 0 )
  {
    v26 = v19 + 44;
    if ( v19 >= 0xFFFFFFD4 )
    {
      v26 = -1;
    }
    else
    {
      v27 = (char *)ExAllocatePoolWithTag(PagedPool, v26, 0x70627375u);
      v28 = v27;
      if ( !v27 )
        goto LABEL_79;
      memset(v27, 0, v26);
      v25 = v28;
    }
    if ( v25 )
    {
      memmove(v25, v21, v19);
      v29 = &v25[v19];
      *(_OWORD *)v29 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      *((_OWORD *)v29 + 1) = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)v29 + 4) = *(_QWORD *)L"IDnnnn";
      *((_DWORD *)v29 + 10) = *(_DWORD *)L"nn";
      while ( *(_WORD *)v29 != 110 )
        v29 += 2;
      *(_WORD *)v29 = *((unsigned __int8 *)v48 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v29 + 1) = *((unsigned __int8 *)v48 + (HIBYTE(a2) & 0xF));
      *((_WORD *)v29 + 2) = *((unsigned __int8 *)v48 + ((unsigned __int8)a2 >> 4));
      *((_WORD *)v29 + 3) = *((unsigned __int8 *)v48 + (a2 & 0xF));
      goto LABEL_37;
    }
LABEL_79:
    v26 = 0;
    goto LABEL_37;
  }
  v26 = v19 + 40;
  if ( v19 >= 0xFFFFFFD8 )
  {
    v26 = -1;
  }
  else
  {
    v38 = (char *)ExAllocatePoolWithTag(PagedPool, v26, 0x70627375u);
    v39 = v38;
    if ( !v38 )
      goto LABEL_79;
    memset(v38, 0, v26);
    v25 = v39;
  }
  if ( !v25 )
    goto LABEL_79;
  memmove(v25, v21, v19);
  v40 = &v25[v19];
  *(_OWORD *)v40 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
  *((_OWORD *)v40 + 1) = *(_OWORD *)L"_HUB&VIDnnnn";
  *((_QWORD *)v40 + 4) = *(_QWORD *)L"nnnn";
  while ( *(_WORD *)v40 != 110 )
    v40 += 2;
  *(_WORD *)v40 = *((unsigned __int8 *)v48 + ((unsigned __int64)a2 >> 12));
  *((_WORD *)v40 + 1) = *((unsigned __int8 *)v48 + (HIBYTE(a2) & 0xF));
  *((_WORD *)v40 + 2) = *((unsigned __int8 *)v48 + ((unsigned __int8)a2 >> 4));
  *((_WORD *)v40 + 3) = *((unsigned __int8 *)v48 + (a2 & 0xF));
LABEL_37:
  if ( v21 )
    ExFreePoolWithTag(v21, 0x70627375u);
  qmemcpy(v48, "0123456789ABCDEF", sizeof(v48));
  LODWORD(v7) = -1;
  if ( v26 >= 0xFFFFFFF0 || v26 + 18 < v26 + 16 )
  {
    v6 = 0LL;
  }
  else
  {
    LODWORD(v7) = v26 + 18;
    v6 = 0LL;
    if ( v26 == -18 )
      goto LABEL_84;
    v30 = (char *)ExAllocatePoolWithTag(PagedPool, v26 + 18, 0x70627375u);
    v31 = v30;
    if ( !v30 )
      goto LABEL_84;
    memset(v30, 0, (unsigned int)v7);
    v6 = v31;
  }
  if ( v6 )
  {
    memmove(v6, v25, v26);
    v32 = &v6[v26];
    *(_OWORD *)v32 = *(_OWORD *)L"&PIDnnnn";
    while ( *(_WORD *)v32 != 110 )
      v32 += 2;
    *(_WORD *)v32 = *((unsigned __int8 *)v48 + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v32 + 1) = *((unsigned __int8 *)v48 + (HIBYTE(a3) & 0xF));
    *((_WORD *)v32 + 2) = *((unsigned __int8 *)v48 + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v32 + 3) = *((unsigned __int8 *)v48 + (a3 & 0xF));
    goto LABEL_49;
  }
LABEL_84:
  LODWORD(v7) = 0;
LABEL_49:
  if ( v25 )
    ExFreePoolWithTag(v25, 0x70627375u);
  v4 = v47;
LABEL_52:
  if ( (*(_DWORD *)(v4 + 1320) & 0x10) != 0 )
  {
    if ( (unsigned int)v7 >= 0xFFFFFFE4 || (int)v7 + 32 < (unsigned int)((_DWORD)v7 + 28) )
    {
      v33 = 0LL;
    }
    else
    {
      v33 = 0LL;
      if ( (_DWORD)v7 == -32 )
        goto LABEL_60;
      v34 = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)((_DWORD)v7 + 32), 0x70627375u);
      v35 = v34;
      if ( !v34 )
        goto LABEL_60;
      memset(v34, 0, (unsigned int)((_DWORD)v7 + 32));
      v33 = v35;
    }
    if ( v33 )
    {
      memmove(v33, v6, (unsigned int)v7);
      *(_OWORD *)&v33[(unsigned int)v7] = *(_OWORD *)L"USB\\ROOT_HUB20";
      *(_QWORD *)&v33[(unsigned int)v7 + 16] = *(_QWORD *)L"_HUB20";
      *(_DWORD *)&v33[(unsigned int)v7 + 24] = *(_DWORD *)L"20";
    }
  }
  else
  {
    if ( (unsigned int)v7 >= 0xFFFFFFE8 || (int)v7 + 28 < (unsigned int)((_DWORD)v7 + 24) )
    {
      v33 = 0LL;
    }
    else
    {
      v33 = 0LL;
      if ( (_DWORD)v7 == -28 )
        goto LABEL_60;
      v41 = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)((_DWORD)v7 + 28), 0x70627375u);
      v42 = v41;
      if ( !v41 )
        goto LABEL_60;
      memset(v41, 0, (unsigned int)((_DWORD)v7 + 28));
      v33 = v42;
    }
    if ( v33 )
    {
      memmove(v33, v6, (unsigned int)v7);
      *(_OWORD *)&v33[(unsigned int)v7] = *(_OWORD *)L"USB\\ROOT_HUB";
      *(_QWORD *)&v33[(unsigned int)v7 + 16] = *(_QWORD *)L"_HUB";
    }
  }
LABEL_60:
  if ( v6 )
    ExFreePoolWithTag(v6, 0x70627375u);
  return v33;
}
