/*
 * XREFs of NtfsNormalizeSecurityDescriptor @ 0x1C00D7F80
 * Callers:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00D4120 (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00403EC (NtfsIsZeroMemory.c)
 */

char __fastcall NtfsNormalizeSecurityDescriptor(void **a1, unsigned int a2, void **a3, _DWORD *a4)
{
  _DWORD *v4; // rbp
  char v5; // r15
  _DWORD *v6; // rsi
  __int64 v7; // r14
  unsigned int v8; // r12d
  unsigned int v9; // r10d
  __int64 v10; // r13
  unsigned int v11; // ebx
  char *v12; // r9
  unsigned __int16 *v13; // rdi
  unsigned int v14; // r8d
  unsigned __int16 v15; // dx
  char *v16; // r12
  _WORD *v17; // rcx
  unsigned int v18; // edx
  unsigned __int16 v19; // ax
  int v20; // eax
  int v21; // edi
  int v22; // ecx
  unsigned int v23; // eax
  unsigned __int8 *v24; // rdi
  ULONG v25; // ebx
  unsigned int v26; // eax
  int v27; // r14d
  unsigned __int8 *v28; // rdi
  ULONG v29; // ebx
  void **v30; // rax
  _DWORD *PoolWithTag; // rax
  SIZE_T v32; // rax
  unsigned __int16 i; // [rsp+20h] [rbp-78h]
  unsigned int v35; // [rsp+24h] [rbp-74h]
  unsigned int v36; // [rsp+28h] [rbp-70h]
  unsigned int v37; // [rsp+30h] [rbp-68h]
  int v38; // [rsp+34h] [rbp-64h]
  _WORD *v39; // [rsp+38h] [rbp-60h]
  char *v40; // [rsp+40h] [rbp-58h]
  unsigned int v42; // [rsp+A8h] [rbp+10h]
  char v45; // [rsp+C0h] [rbp+28h]

  v4 = *a1;
  v45 = 0;
  v5 = 0;
  if ( !a3 || (v6 = *a3) == 0LL )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 0x5346744Eu);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
      return (char)PoolWithTag;
    v45 = 1;
  }
  LODWORD(v7) = 20;
  v38 = 1;
  v8 = 1;
  *(_OWORD *)v6 = *(_OWORD *)v4;
  v6[4] = v4[4];
  do
  {
    if ( v8 == 1 )
      v9 = v4[3];
    else
      v9 = v4[4];
    v37 = v9;
    if ( !v9 )
      goto LABEL_26;
    v10 = v9;
    if ( v8 != 1 || (v11 = 0, *(_WORD *)((char *)v4 + v9 + 4)) )
      v11 = v7;
    if ( v11 != v9 )
    {
      v5 = 1;
      if ( v8 == 1 )
        v6[3] = v11;
      else
        v6[4] = v11;
    }
    if ( !v11 )
      goto LABEL_26;
    v7 = (unsigned int)(v7 + 8);
    v12 = (char *)v6 + v11;
    v42 = 0;
    v13 = (unsigned __int16 *)((char *)v4 + v9 + 8);
    v40 = v12;
    v14 = 0;
    v36 = 0;
    *(_QWORD *)v12 = *(_QWORD *)((char *)v4 + v9);
    v15 = *(_WORD *)((char *)v4 + v9 + 4);
    if ( !v15 )
      goto LABEL_21;
    v16 = (char *)v6 + v11;
    do
    {
      if ( *(_BYTE *)v13 || (v35 = 0, v17 = v16 + 8, v39 = v16 + 8, v18 = 0, !v14) )
      {
LABEL_18:
        memmove((char *)v6 + (unsigned int)v7, v13, v13[1]);
        v20 = v13[1];
        v7 = (unsigned int)(v20 + v7);
        v14 = ++v42;
        goto LABEL_19;
      }
      v19 = v13[1];
      for ( i = v19; ; v19 = i )
      {
        if ( v17[1] != v19 )
          goto LABEL_17;
        i = v13[1];
        v32 = RtlCompareMemory(v13, v17, v19);
        v14 = v42;
        v18 = v35;
        if ( v32 == i )
          break;
        v17 = v39;
LABEL_17:
        ++v18;
        v17 = (_WORD *)((char *)v17 + (unsigned __int16)v17[1]);
        v35 = v18;
        v39 = v17;
        if ( v18 >= v14 )
          goto LABEL_18;
      }
      v5 = 1;
      if ( v35 >= v42 )
        goto LABEL_18;
      LOWORD(v20) = v13[1];
LABEL_19:
      v13 = (unsigned __int16 *)((char *)v13 + (unsigned __int16)v20);
      ++v36;
      v15 = *(_WORD *)((char *)v4 + v10 + 4);
    }
    while ( v36 < v15 );
    v8 = v38;
    v9 = v37;
    v12 = v40;
LABEL_21:
    v21 = (v7 + 3) & 0xFFFFFFFC;
    v22 = v21 - v11;
    if ( v21 - v11 != *(unsigned __int16 *)((char *)v4 + v10 + 2) )
    {
      *((_WORD *)v12 + 1) = v22;
      v5 = 1;
      v15 = *(_WORD *)((char *)v4 + v10 + 4);
    }
    if ( v14 != v15 )
      *((_WORD *)v12 + 2) = v14;
    if ( (unsigned int)v7 != ((v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( v11 == v9
        && v22 == *(unsigned __int16 *)((char *)v4 + v10 + 2)
        && !NtfsIsZeroMemory((_BYTE *)v4 + v7, (unsigned int)(v21 - v7)) )
      {
        v5 = 1;
      }
      memset((char *)v6 + v7, 0, (unsigned int)(v21 - v7));
      LODWORD(v7) = (v7 + 3) & 0xFFFFFFFC;
    }
LABEL_26:
    v38 = ++v8;
  }
  while ( v8 <= 2 );
  v23 = v4[1];
  if ( (_DWORD)v7 != v23 )
  {
    v6[1] = v7;
    v5 = 1;
    v23 = v4[1];
  }
  v24 = (unsigned __int8 *)v4 + v23;
  v25 = RtlLengthRequiredSid(v24[1]);
  memmove((char *)v6 + (unsigned int)v6[1], v24, v25);
  v26 = v4[2];
  v27 = v25 + v7;
  if ( v26 )
  {
    if ( v27 != v26 )
    {
      v6[2] = v27;
      v5 = 1;
      v26 = v4[2];
    }
    v28 = (unsigned __int8 *)v4 + v26;
    v29 = RtlLengthRequiredSid(v28[1]);
    memmove((char *)v6 + (unsigned int)v6[2], v28, v29);
    v27 += v29;
  }
  if ( v5 )
  {
    v30 = a3;
    if ( a3 )
    {
      if ( !v45 )
      {
LABEL_36:
        if ( a4 )
          *a4 = v27;
        goto LABEL_38;
      }
    }
    else
    {
      ExFreePoolWithTag(v4, 0);
      v30 = a1;
    }
    *v30 = v6;
    goto LABEL_36;
  }
  if ( v45 )
    ExFreePoolWithTag(v6, 0);
LABEL_38:
  LOBYTE(PoolWithTag) = v5;
  return (char)PoolWithTag;
}
