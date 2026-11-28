/*
 * XREFs of USBPORT_GetIdString @ 0x1C0019BC0
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0014C60 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

char *__fastcall USBPORT_GetIdString(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  ULONG_PTR v4; // rbx
  char *v6; // r12
  void *v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // r8d
  int v10; // eax
  void *v11; // r15
  _OWORD *PoolWithTag; // rax
  _OWORD *v13; // rbx
  __int16 v14; // ax
  unsigned int v15; // r14d
  void *v16; // r13
  char *v17; // rax
  char *v18; // rdi
  char *v19; // rdx
  unsigned int v20; // esi
  char *v21; // rax
  char *v22; // rdi
  char *v23; // rdx
  void *v24; // r14
  void *v25; // r13
  unsigned int v26; // r15d
  char *v27; // rax
  char *v28; // rdi
  char *v29; // rdx
  char *v30; // rax
  char *v31; // rdi
  char *v32; // rax
  SIZE_T v33; // rdx
  char *result; // rax
  char *v35; // rdi
  _OWORD *v36; // rax
  char *v37; // rax
  char *v38; // rdi
  char *v39; // rdx
  unsigned int v40; // eax
  SIZE_T v41; // rdx
  signed int v42; // ecx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // ebx
  char *v46; // rax
  char *v47; // rdi
  ULONG_PTR v51; // [rsp+28h] [rbp-38h]
  _DWORD v52[4]; // [rsp+30h] [rbp-30h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v51 = v4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = -1;
  if ( *(_BYTE *)(v4 + 2096) )
    goto LABEL_39;
  v10 = *(_DWORD *)(v4 + 1320);
  v11 = 0LL;
  qmemcpy(Src, "0123456789ABCDEF", sizeof(Src));
  if ( (v10 & 0x10) != 0 )
  {
    v8 = 44;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x2CuLL, 0x70627375u);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x2CuLL);
      v11 = v13;
      *v13 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      v13[1] = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)v13 + 4) = *(_QWORD *)L"IDnnnn";
      for ( *((_DWORD *)v13 + 10) = *(_DWORD *)L"nn"; *(_WORD *)v13 != 110; v13 = (_OWORD *)((char *)v13 + 2) )
        ;
      *(_WORD *)v13 = *((unsigned __int8 *)Src + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v13 + 1) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v13 + 2) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 4) & 0xF));
      v14 = *((unsigned __int8 *)Src + (a2 & 0xF));
LABEL_7:
      *((_WORD *)v13 + 3) = v14;
      goto LABEL_8;
    }
    v8 = 0;
  }
  else
  {
    v36 = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x70627375u);
    v13 = v36;
    if ( v36 )
    {
      memset(v36, 0, 0x28uLL);
      v11 = v13;
      v8 = 40;
      *v13 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
      v13[1] = *(_OWORD *)L"_HUB&VIDnnnn";
      for ( *((_QWORD *)v13 + 4) = *(_QWORD *)L"nnnn"; *(_WORD *)v13 != 110; v13 = (_OWORD *)((char *)v13 + 2) )
        ;
      *(_WORD *)v13 = *((unsigned __int8 *)Src + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v13 + 1) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v13 + 2) = *((unsigned __int8 *)Src + (((unsigned __int64)a2 >> 4) & 0xF));
      v14 = *((unsigned __int8 *)Src + (a2 & 0xF));
      goto LABEL_7;
    }
  }
LABEL_8:
  v15 = v8 + 16;
  qmemcpy(Src, "0123456789ABCDEF", sizeof(Src));
  v16 = 0LL;
  v17 = (char *)ExAllocatePoolWithTag(PagedPool, v8 + 16, 0x70627375u);
  v18 = v17;
  if ( v17 )
  {
    memset(v17, 0, v8 + 16);
    v16 = v18;
    memmove(v18, v11, v8);
    v19 = &v18[v8];
    for ( *(_OWORD *)v19 = *(_OWORD *)L"&PIDnnnn"; *(_WORD *)v19 != 110; v19 += 2 )
      ;
    *(_WORD *)v19 = *((unsigned __int8 *)Src + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v19 + 1) = *((unsigned __int8 *)Src + (HIBYTE(a3) & 0xF));
    *((_WORD *)v19 + 2) = *((unsigned __int8 *)Src + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v19 + 3) = *((unsigned __int8 *)Src + (a3 & 0xF));
  }
  else
  {
    v15 = 0;
  }
  if ( v11 )
    ExFreePoolWithTag(v11, 0x70627375u);
  qmemcpy(v52, "0123456789ABCDEF", sizeof(v52));
  v20 = v15 + 18;
  if ( v15 + 18 >= v15 + 16 && (v21 = (char *)ExAllocatePoolWithTag(PagedPool, v20, 0x70627375u), (v22 = v21) != 0LL) )
  {
    memset(v21, 0, v20);
    Src[0] = v22;
    memmove(v22, v16, v15);
    v23 = &v22[v15];
    for ( *(_OWORD *)v23 = *(_OWORD *)L"&REVnnnn"; *(_WORD *)v23 != 110; v23 += 2 )
      ;
    v24 = Src[0];
    *(_WORD *)v23 = *((unsigned __int8 *)v52 + ((unsigned __int64)a4 >> 12));
    *((_WORD *)v23 + 1) = *((unsigned __int8 *)v52 + (HIBYTE(a4) & 0xF));
    *((_WORD *)v23 + 2) = *((unsigned __int8 *)v52 + ((unsigned __int8)a4 >> 4));
    *((_WORD *)v23 + 3) = *((unsigned __int8 *)v52 + (a4 & 0xF));
  }
  else
  {
    v24 = 0LL;
    v20 = 0;
  }
  if ( v16 )
    ExFreePoolWithTag(v16, 0x70627375u);
  v25 = 0LL;
  qmemcpy(v52, "0123456789ABCDEF", sizeof(v52));
  if ( (*(_DWORD *)(v51 + 1320) & 0x10) != 0 )
  {
    v26 = v20 + 44;
    if ( v20 < 0xFFFFFFD4 && (v27 = (char *)ExAllocatePoolWithTag(PagedPool, v26, 0x70627375u), (v28 = v27) != 0LL) )
    {
      memset(v27, 0, v26);
      v25 = v28;
      memmove(v28, v24, v20);
      v29 = &v28[v20];
      *(_OWORD *)v29 = *(_OWORD *)L"USB\\ROOT_HUB20&VIDnnnn";
      *((_OWORD *)v29 + 1) = *(_OWORD *)L"_HUB20&VIDnnnn";
      *((_QWORD *)v29 + 4) = *(_QWORD *)L"IDnnnn";
      for ( *((_DWORD *)v29 + 10) = *(_DWORD *)L"nn"; *(_WORD *)v29 != 110; v29 += 2 )
        ;
      *(_WORD *)v29 = *((unsigned __int8 *)v52 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v29 + 1) = *((unsigned __int8 *)v52 + (HIBYTE(a2) & 0xF));
      *((_WORD *)v29 + 2) = *((unsigned __int8 *)v52 + ((unsigned __int8)a2 >> 4));
      *((_WORD *)v29 + 3) = *((unsigned __int8 *)v52 + (a2 & 0xF));
    }
    else
    {
      v26 = 0;
    }
    if ( v24 )
LABEL_28:
      ExFreePoolWithTag(v24, 0x70627375u);
  }
  else
  {
    if ( v20 < 0xFFFFFFD8
      && (v26 = v20 + 40, v37 = (char *)ExAllocatePoolWithTag(PagedPool, v20 + 40, 0x70627375u), (v38 = v37) != 0LL) )
    {
      memset(v37, 0, v26);
      v25 = v38;
      memmove(v38, v24, v20);
      v39 = &v38[v20];
      *(_OWORD *)v39 = *(_OWORD *)L"USB\\ROOT_HUB&VIDnnnn";
      *((_OWORD *)v39 + 1) = *(_OWORD *)L"_HUB&VIDnnnn";
      for ( *((_QWORD *)v39 + 4) = *(_QWORD *)L"nnnn"; *(_WORD *)v39 != 110; v39 += 2 )
        ;
      *(_WORD *)v39 = *((unsigned __int8 *)v52 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v39 + 1) = *((unsigned __int8 *)v52 + (HIBYTE(a2) & 0xF));
      *((_WORD *)v39 + 2) = *((unsigned __int8 *)v52 + ((unsigned __int8)a2 >> 4));
      *((_WORD *)v39 + 3) = *((unsigned __int8 *)v52 + (a2 & 0xF));
    }
    else
    {
      v26 = 0;
    }
    if ( v24 )
      goto LABEL_28;
  }
  qmemcpy(v52, "0123456789ABCDEF", sizeof(v52));
  if ( v26 >= 0xFFFFFFF0 || (v8 = v26 + 18, v26 + 18 < v26 + 16) )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = 0LL;
    if ( v26 != -18 )
    {
      v30 = (char *)ExAllocatePoolWithTag(PagedPool, v8, 0x70627375u);
      v31 = v30;
      if ( v30 )
      {
        memset(v30, 0, v8);
        v7 = v31;
        memmove(v31, v25, v26);
        v32 = &v31[v26];
        for ( *(_OWORD *)v32 = *(_OWORD *)L"&PIDnnnn"; *(_WORD *)v32 != 110; v32 += 2 )
          ;
        *(_WORD *)v32 = *((unsigned __int8 *)v52 + ((unsigned __int64)a3 >> 12));
        *((_WORD *)v32 + 1) = *((unsigned __int8 *)v52 + (HIBYTE(a3) & 0xF));
        *((_WORD *)v32 + 2) = *((unsigned __int8 *)v52 + ((unsigned __int8)a3 >> 4));
        *((_WORD *)v32 + 3) = *((unsigned __int8 *)v52 + (a3 & 0xF));
        goto LABEL_36;
      }
    }
  }
  v8 = 0;
LABEL_36:
  if ( v25 )
    ExFreePoolWithTag(v25, 0x70627375u);
  v4 = v51;
  v9 = -1;
LABEL_39:
  if ( (*(_DWORD *)(v4 + 1320) & 0x10) == 0 )
  {
    v40 = v8 + 24;
    v41 = 0xFFFFFFFFLL;
    if ( v8 < 0xFFFFFFE8 )
      v41 = v40;
    v42 = v8 >= 0xFFFFFFE8 ? 0xC0000095 : 0;
    if ( v40 >= 0x18 )
    {
      v43 = v41 + 4;
      v44 = v41;
      if ( (int)v41 + 4 >= (unsigned int)v41 )
        v9 = v41 + 4;
      v41 = v9;
      v42 = v43 < v44 ? 0xC0000095 : 0;
    }
    if ( v42 >= 0 )
    {
      if ( (_DWORD)v41 )
      {
        v45 = v41;
        v46 = (char *)ExAllocatePoolWithTag(PagedPool, v41, 0x70627375u);
        v47 = v46;
        if ( v46 )
        {
          memset(v46, 0, v45);
          v6 = v47;
          memmove(v47, v7, v8);
          *(_OWORD *)&v47[v8] = *(_OWORD *)L"USB\\ROOT_HUB";
          *(_QWORD *)&v47[v8 + 16] = *(_QWORD *)L"_HUB";
        }
      }
    }
    if ( !v7 )
      return v6;
    goto LABEL_46;
  }
  if ( v8 >= 0xFFFFFFE4 || (v33 = v8 + 32, (unsigned int)v33 < v8 + 28) )
  {
    result = 0LL;
  }
  else
  {
    result = 0LL;
    if ( v8 != -32 )
    {
      v35 = (char *)ExAllocatePoolWithTag(PagedPool, v33, 0x70627375u);
      result = 0LL;
      if ( v35 )
      {
        memset(v35, 0, v8 + 32);
        memmove(v35, v7, v8);
        v6 = v35;
        *(_OWORD *)&v35[v8] = *(_OWORD *)L"USB\\ROOT_HUB20";
        *(_QWORD *)&v35[v8 + 16] = *(_QWORD *)L"_HUB20";
        *(_DWORD *)&v35[v8 + 24] = *(_DWORD *)L"20";
        result = v35;
      }
    }
  }
  if ( v7 )
  {
LABEL_46:
    ExFreePoolWithTag(v7, 0x70627375u);
    return v6;
  }
  return result;
}
