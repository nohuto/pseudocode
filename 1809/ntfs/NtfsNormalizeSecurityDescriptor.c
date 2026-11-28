/*
 * XREFs of NtfsNormalizeSecurityDescriptor @ 0x1C012068C
 * Callers:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C0117380 (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003EB68 (NtfsIsZeroMemory.c)
 */

char __fastcall NtfsNormalizeSecurityDescriptor(void **a1, unsigned int a2, void **a3, _DWORD *a4)
{
  _DWORD *v4; // rbp
  char v5; // r15
  _DWORD *v6; // rsi
  _DWORD *PoolWithTag; // rax
  __int64 v8; // r14
  unsigned int v9; // r12d
  unsigned int v10; // r10d
  __int64 v11; // r13
  unsigned int v12; // ebx
  char *v13; // r9
  _WORD *v14; // rdi
  unsigned int v15; // r8d
  unsigned __int16 v16; // dx
  char *v17; // r12
  _WORD *v18; // rcx
  unsigned int v19; // edx
  unsigned __int16 v20; // ax
  SIZE_T v21; // rax
  int v22; // eax
  int v23; // edi
  int v24; // ecx
  unsigned int v25; // eax
  unsigned __int8 *v26; // rdi
  ULONG v27; // ebx
  unsigned int v28; // eax
  int v29; // r14d
  unsigned __int8 *v30; // rdi
  ULONG v31; // ebx
  void **v32; // rax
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
  LODWORD(v8) = 20;
  v38 = 1;
  v9 = 1;
  *(_OWORD *)v6 = *(_OWORD *)v4;
  v6[4] = v4[4];
  do
  {
    if ( v9 == 1 )
      v10 = v4[3];
    else
      v10 = v4[4];
    v37 = v10;
    if ( !v10 )
      goto LABEL_43;
    v11 = v10;
    if ( v9 != 1 || (v12 = 0, *(_WORD *)((char *)v4 + v10 + 4)) )
      v12 = v8;
    if ( v12 != v10 )
    {
      v5 = 1;
      if ( v9 == 1 )
        v6[3] = v12;
      else
        v6[4] = v12;
    }
    if ( !v12 )
      goto LABEL_43;
    v8 = (unsigned int)(v8 + 8);
    v13 = (char *)v6 + v12;
    v42 = 0;
    v14 = (_WORD *)((char *)v4 + v10 + 8);
    v40 = v13;
    v15 = 0;
    v36 = 0;
    *(_QWORD *)v13 = *(_QWORD *)((char *)v4 + v10);
    v16 = *(_WORD *)((char *)v4 + v10 + 4);
    if ( !v16 )
      goto LABEL_33;
    v17 = (char *)v6 + v12;
    do
    {
      if ( *(_BYTE *)v14 )
        goto LABEL_30;
      v35 = 0;
      v18 = v17 + 8;
      v39 = v17 + 8;
      v19 = 0;
      if ( !v15 )
        goto LABEL_30;
      v20 = v14[1];
      for ( i = v20; ; v20 = i )
      {
        if ( v18[1] != v20 )
          goto LABEL_26;
        i = v14[1];
        v21 = RtlCompareMemory(v14, v18, v20);
        v15 = v42;
        v19 = v35;
        if ( v21 == i )
          break;
        v18 = v39;
LABEL_26:
        ++v19;
        v18 = (_WORD *)((char *)v18 + (unsigned __int16)v18[1]);
        v35 = v19;
        v39 = v18;
        if ( v19 >= v15 )
          goto LABEL_30;
      }
      v5 = 1;
      if ( v35 < v42 )
      {
        LOWORD(v22) = v14[1];
        goto LABEL_31;
      }
LABEL_30:
      memmove((char *)v6 + (unsigned int)v8, v14, (unsigned __int16)v14[1]);
      v22 = (unsigned __int16)v14[1];
      v8 = (unsigned int)(v22 + v8);
      v15 = ++v42;
LABEL_31:
      v14 = (_WORD *)((char *)v14 + (unsigned __int16)v22);
      ++v36;
      v16 = *(_WORD *)((char *)v4 + v11 + 4);
    }
    while ( v36 < v16 );
    v9 = v38;
    v10 = v37;
    v13 = v40;
LABEL_33:
    v23 = (v8 + 3) & 0xFFFFFFFC;
    v24 = v23 - v12;
    if ( v23 - v12 != *(unsigned __int16 *)((char *)v4 + v11 + 2) )
    {
      *((_WORD *)v13 + 1) = v24;
      v5 = 1;
      v16 = *(_WORD *)((char *)v4 + v11 + 4);
    }
    if ( v15 != v16 )
      *((_WORD *)v13 + 2) = v15;
    if ( (unsigned int)v8 != ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( v12 == v10
        && v24 == *(unsigned __int16 *)((char *)v4 + v11 + 2)
        && !NtfsIsZeroMemory((_BYTE *)v4 + v8, (unsigned int)(v23 - v8)) )
      {
        v5 = 1;
      }
      memset((char *)v6 + v8, 0, (unsigned int)(v23 - v8));
      LODWORD(v8) = (v8 + 3) & 0xFFFFFFFC;
    }
LABEL_43:
    v38 = ++v9;
  }
  while ( v9 <= 2 );
  v25 = v4[1];
  if ( (_DWORD)v8 != v25 )
  {
    v6[1] = v8;
    v5 = 1;
    v25 = v4[1];
  }
  v26 = (unsigned __int8 *)v4 + v25;
  v27 = RtlLengthRequiredSid(v26[1]);
  memmove((char *)v6 + (unsigned int)v6[1], v26, v27);
  v28 = v4[2];
  v29 = v27 + v8;
  if ( v28 )
  {
    if ( v29 != v28 )
    {
      v6[2] = v29;
      v5 = 1;
      v28 = v4[2];
    }
    v30 = (unsigned __int8 *)v4 + v28;
    v31 = RtlLengthRequiredSid(v30[1]);
    memmove((char *)v6 + (unsigned int)v6[2], v30, v31);
    v29 += v31;
  }
  if ( v5 )
  {
    v32 = a3;
    if ( !a3 )
    {
      ExFreePoolWithTag(v4, 0);
      v32 = a1;
      goto LABEL_55;
    }
    if ( v45 )
LABEL_55:
      *v32 = v6;
    if ( a4 )
      *a4 = v29;
  }
  else if ( v45 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  LOBYTE(PoolWithTag) = v5;
  return (char)PoolWithTag;
}
