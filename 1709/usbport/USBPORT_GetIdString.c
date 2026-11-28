/*
 * XREFs of USBPORT_GetIdString @ 0x1C001C910
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

char *__fastcall USBPORT_GetIdString(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  ULONG_PTR v4; // rbx
  char *v5; // r15
  void *v6; // r14
  unsigned int v8; // edi
  unsigned int v9; // r8d
  int v10; // eax
  void *v11; // r12
  unsigned int v12; // esi
  _OWORD *PoolWithTag; // rax
  _OWORD *v14; // rbx
  __int16 v15; // ax
  unsigned int v16; // r14d
  void *v17; // r13
  char *v18; // rax
  char *v19; // rdi
  char *v20; // rdx
  unsigned int v21; // esi
  char *v22; // rax
  char *v23; // rdi
  char *v24; // rdx
  void *v25; // r14
  void *v26; // r12
  unsigned int v27; // r13d
  char *v28; // rax
  char *v29; // rdi
  char *v30; // rdx
  char *v31; // rax
  char *v32; // rsi
  char *v33; // rax
  SIZE_T v34; // rdx
  char *v35; // rax
  char *v36; // rsi
  _OWORD *v38; // rax
  char *v39; // rax
  char *v40; // rdi
  char *v41; // rdx
  unsigned int v42; // eax
  SIZE_T v43; // rdx
  signed int v44; // ecx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  unsigned int v47; // ebx
  char *v48; // rax
  char *v49; // rsi
  ULONG_PTR v53; // [rsp+28h] [rbp-38h]
  _DWORD v54[4]; // [rsp+30h] [rbp-30h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-20h] BYREF

  v5 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v8 = 0;
  v53 = v4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = -1;
  if ( *(_BYTE *)(v4 + 2096) )
    goto LABEL_39;
  v10 = *(_DWORD *)(v4 + 1320);
  v11 = 0LL;
  qmemcpy(Src, "0123456789ABCDEF", sizeof(Src));
  if ( (v10 & 0x10) != 0 )
  {
    v12 = 44;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x2CuLL, 0x70627375u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x2CuLL);
      v11 = v14;
      *v14 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      v14[1] = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)v14 + 4) = *(_QWORD *)L"IDnnnn";
      for ( *((_DWORD *)v14 + 10) = *(_DWORD *)L"nn"; *(_WORD *)v14 != 110; v14 = (_OWORD *)((char *)v14 + 2) )
        ;
      *(_WORD *)v14 = *((unsigned __int8 *)Src + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v14 + 1) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v14 + 2) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 4) & 0xF));
      v15 = *((unsigned __int8 *)Src + (a2 & 0xF));
LABEL_7:
      *((_WORD *)v14 + 3) = v15;
      goto LABEL_8;
    }
  }
  else
  {
    v38 = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x70627375u);
    v14 = v38;
    if ( v38 )
    {
      memset(v38, 0, 0x28uLL);
      v11 = v14;
      v12 = 40;
      *v14 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
      v14[1] = *(_OWORD *)L"_HUB&VIDnnnn";
      for ( *((_QWORD *)v14 + 4) = *(_QWORD *)L"nnnn"; *(_WORD *)v14 != 110; v14 = (_OWORD *)((char *)v14 + 2) )
        ;
      *(_WORD *)v14 = *((unsigned __int8 *)Src + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v14 + 1) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v14 + 2) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 4) & 0xF));
      v15 = *((unsigned __int8 *)Src + (a2 & 0xF));
      goto LABEL_7;
    }
  }
  v12 = 0;
LABEL_8:
  qmemcpy(Src, "0123456789ABCDEF", sizeof(Src));
  v16 = v12 + 16;
  v17 = 0LL;
  v18 = (char *)ExAllocatePoolWithTag(PagedPool, v12 + 16, 0x70627375u);
  v19 = v18;
  if ( v18 )
  {
    memset(v18, 0, v16);
    v17 = v19;
    memmove(v19, v11, v12);
    v20 = &v19[v12];
    for ( *(_OWORD *)v20 = *(_OWORD *)L"&PIDnnnn"; *(_WORD *)v20 != 110; v20 += 2 )
      ;
    *(_WORD *)v20 = *((unsigned __int8 *)Src + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v20 + 1) = *((unsigned __int8 *)Src + (HIBYTE(a3) & 0xF));
    *((_WORD *)v20 + 2) = *((unsigned __int8 *)Src + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v20 + 3) = *((unsigned __int8 *)Src + (a3 & 0xF));
  }
  else
  {
    v16 = 0;
  }
  if ( v11 )
    ExFreePoolWithTag(v11, 0x70627375u);
  qmemcpy(v54, "0123456789ABCDEF", sizeof(v54));
  v21 = v16 + 18;
  if ( v16 + 18 >= v16 + 16 && (v22 = (char *)ExAllocatePoolWithTag(PagedPool, v21, 0x70627375u), (v23 = v22) != 0LL) )
  {
    memset(v22, 0, v21);
    Src[0] = v23;
    memmove(v23, v17, v16);
    v24 = &v23[v16];
    for ( *(_OWORD *)v24 = *(_OWORD *)L"&REVnnnn"; *(_WORD *)v24 != 110; v24 += 2 )
      ;
    v25 = Src[0];
    *(_WORD *)v24 = *((unsigned __int8 *)v54 + ((unsigned __int64)a4 >> 12));
    *((_WORD *)v24 + 1) = *((unsigned __int8 *)v54 + (HIBYTE(a4) & 0xF));
    *((_WORD *)v24 + 2) = *((unsigned __int8 *)v54 + ((unsigned __int8)a4 >> 4));
    *((_WORD *)v24 + 3) = *((unsigned __int8 *)v54 + (a4 & 0xF));
  }
  else
  {
    v25 = 0LL;
    v21 = 0;
  }
  if ( v17 )
    ExFreePoolWithTag(v17, 0x70627375u);
  v26 = 0LL;
  qmemcpy(v54, "0123456789ABCDEF", sizeof(v54));
  if ( (*(_DWORD *)(v53 + 1320) & 0x10) != 0 )
  {
    v27 = v21 + 44;
    if ( v21 < 0xFFFFFFD4 && (v28 = (char *)ExAllocatePoolWithTag(PagedPool, v27, 0x70627375u), (v29 = v28) != 0LL) )
    {
      memset(v28, 0, v27);
      v26 = v29;
      memmove(v29, v25, v21);
      v30 = &v29[v21];
      *(_OWORD *)v30 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      *((_OWORD *)v30 + 1) = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)v30 + 4) = *(_QWORD *)L"IDnnnn";
      for ( *((_DWORD *)v30 + 10) = *(_DWORD *)L"nn"; *(_WORD *)v30 != 110; v30 += 2 )
        ;
      *(_WORD *)v30 = *((unsigned __int8 *)v54 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v30 + 1) = *((unsigned __int8 *)v54 + (HIBYTE(a2) & 0xF));
      *((_WORD *)v30 + 2) = *((unsigned __int8 *)v54 + ((unsigned __int8)a2 >> 4));
      *((_WORD *)v30 + 3) = *((unsigned __int8 *)v54 + (a2 & 0xF));
    }
    else
    {
      v27 = 0;
    }
    if ( v25 )
LABEL_28:
      ExFreePoolWithTag(v25, 0x70627375u);
  }
  else
  {
    if ( v21 < 0xFFFFFFD8
      && (v27 = v21 + 40, v39 = (char *)ExAllocatePoolWithTag(PagedPool, v21 + 40, 0x70627375u), (v40 = v39) != 0LL) )
    {
      memset(v39, 0, v27);
      v26 = v40;
      memmove(v40, v25, v21);
      v41 = &v40[v21];
      *(_OWORD *)v41 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
      *((_OWORD *)v41 + 1) = *(_OWORD *)L"_HUB&VIDnnnn";
      for ( *((_QWORD *)v41 + 4) = *(_QWORD *)L"nnnn"; *(_WORD *)v41 != 110; v41 += 2 )
        ;
      *(_WORD *)v41 = *((unsigned __int8 *)v54 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v41 + 1) = *((unsigned __int8 *)v54 + (HIBYTE(a2) & 0xF));
      *((_WORD *)v41 + 2) = *((unsigned __int8 *)v54 + ((unsigned __int8)a2 >> 4));
      *((_WORD *)v41 + 3) = *((unsigned __int8 *)v54 + (a2 & 0xF));
    }
    else
    {
      v27 = 0;
    }
    if ( v25 )
      goto LABEL_28;
  }
  qmemcpy(v54, "0123456789ABCDEF", sizeof(v54));
  if ( v27 >= 0xFFFFFFF0 || (v8 = v27 + 18, v27 + 18 < v27 + 16) )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = 0LL;
    if ( v27 != -18 )
    {
      v31 = (char *)ExAllocatePoolWithTag(PagedPool, v8, 0x70627375u);
      v32 = v31;
      if ( v31 )
      {
        memset(v31, 0, v8);
        v6 = v32;
        memmove(v32, v26, v27);
        v33 = &v32[v27];
        for ( *(_OWORD *)v33 = *(_OWORD *)L"&PIDnnnn"; *(_WORD *)v33 != 110; v33 += 2 )
          ;
        *(_WORD *)v33 = *((unsigned __int8 *)v54 + ((unsigned __int64)a3 >> 12));
        *((_WORD *)v33 + 1) = *((unsigned __int8 *)v54 + (HIBYTE(a3) & 0xF));
        *((_WORD *)v33 + 2) = *((unsigned __int8 *)v54 + ((unsigned __int8)a3 >> 4));
        *((_WORD *)v33 + 3) = *((unsigned __int8 *)v54 + (a3 & 0xF));
        goto LABEL_36;
      }
    }
  }
  v8 = 0;
LABEL_36:
  if ( v26 )
    ExFreePoolWithTag(v26, 0x70627375u);
  v4 = v53;
  v9 = -1;
LABEL_39:
  if ( (*(_DWORD *)(v4 + 1320) & 0x10) != 0 )
  {
    if ( v8 < 0xFFFFFFE4 )
    {
      v34 = v8 + 32;
      if ( (unsigned int)v34 >= v8 + 28 && v8 != -32 )
      {
        v35 = (char *)ExAllocatePoolWithTag(PagedPool, v34, 0x70627375u);
        v36 = v35;
        if ( v35 )
        {
          memset(v35, 0, v8 + 32);
          v5 = v36;
          memmove(v36, v6, v8);
          *(_OWORD *)&v36[v8] = *(_OWORD *)L"USB\\ROOT_HUB20";
          *(_QWORD *)&v36[v8 + 16] = *(_QWORD *)L"_HUB20";
          *(_DWORD *)&v36[v8 + 24] = *(_DWORD *)L"20";
        }
      }
    }
    if ( v6 )
LABEL_46:
      ExFreePoolWithTag(v6, 0x70627375u);
  }
  else
  {
    v42 = v8 + 24;
    v43 = 0xFFFFFFFFLL;
    if ( v8 < 0xFFFFFFE8 )
      v43 = v42;
    v44 = v8 >= 0xFFFFFFE8 ? 0xC0000095 : 0;
    if ( v42 >= 0x18 )
    {
      v45 = v43 + 4;
      v46 = v43;
      if ( (int)v43 + 4 >= (unsigned int)v43 )
        v9 = v43 + 4;
      v43 = v9;
      v44 = v45 < v46 ? 0xC0000095 : 0;
    }
    if ( v44 >= 0 )
    {
      if ( (_DWORD)v43 )
      {
        v47 = v43;
        v48 = (char *)ExAllocatePoolWithTag(PagedPool, v43, 0x70627375u);
        v49 = v48;
        if ( v48 )
        {
          memset(v48, 0, v47);
          v5 = v49;
          memmove(v49, v6, v8);
          *(_OWORD *)&v49[v8] = *(_OWORD *)L"USB\\ROOT_HUB";
          *(_QWORD *)&v49[v8 + 16] = *(_QWORD *)L"_HUB";
        }
      }
    }
    if ( v6 )
      goto LABEL_46;
  }
  return v5;
}
