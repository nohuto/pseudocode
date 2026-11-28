/*
 * XREFs of NtfsNormalizeSecurityDescriptor @ 0x1C0110184
 * Callers:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00DD3E0 (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

char __fastcall NtfsNormalizeSecurityDescriptor(void **a1, unsigned int a2, void **a3, unsigned int *a4)
{
  char *v4; // r14
  char v6; // r8
  _DWORD *v7; // rsi
  __int64 v8; // rbp
  int v9; // r12d
  __int64 v10; // rbx
  _DWORD *v11; // rcx
  char *v12; // rbx
  unsigned __int16 *v13; // rdi
  char *v14; // r15
  unsigned int v15; // r13d
  __int64 v16; // rax
  _WORD *v17; // r15
  unsigned int v18; // ecx
  bool i; // cf
  unsigned __int16 v20; // ax
  __int64 v21; // rdi
  char v22; // r15
  unsigned __int8 *v23; // rdi
  ULONG v24; // ebx
  __int64 v25; // rcx
  unsigned int v26; // ebp
  bool v27; // zf
  char *v28; // rdi
  ULONG v29; // ecx
  ULONG v30; // ebx
  void **v31; // rax
  _DWORD *PoolWithTag; // rax
  SIZE_T v33; // rax
  unsigned int v35; // [rsp+20h] [rbp-68h]
  char *v36; // [rsp+28h] [rbp-60h]
  unsigned int *v37; // [rsp+30h] [rbp-58h]
  char v39; // [rsp+98h] [rbp+10h]
  char v42; // [rsp+B0h] [rbp+28h]

  v4 = (char *)*a1;
  v37 = (unsigned int *)*a1;
  v42 = 0;
  v6 = 0;
  v39 = 0;
  if ( !a3 || (v7 = *a3) == 0LL )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 0x5346744Eu);
    v7 = PoolWithTag;
    if ( !PoolWithTag )
      return (char)PoolWithTag;
    v6 = 0;
    v42 = 1;
  }
  LODWORD(v8) = 20;
  v9 = 1;
  *(_OWORD *)v7 = *(_OWORD *)v4;
  v7[4] = *((_DWORD *)v4 + 4);
  while ( 1 )
  {
    if ( v9 == 1 )
    {
      v10 = *((unsigned int *)v4 + 3);
      v11 = v7 + 3;
    }
    else
    {
      v10 = *((unsigned int *)v4 + 4);
      v11 = v7 + 4;
    }
    v12 = &v4[v10];
    if ( v12 != v4 )
    {
      *v11 = v8;
      v13 = (unsigned __int16 *)(v12 + 8);
      if ( (_DWORD)v8 != (_DWORD)v12 - (_DWORD)v4 )
        v6 = 1;
      v14 = (char *)v7 + (unsigned int)v8;
      v8 = (unsigned int)(v8 + 8);
      v39 = v6;
      v36 = v14;
      *(_QWORD *)v14 = *(_QWORD *)v12;
      if ( *((_WORD *)v12 + 2) )
      {
        v15 = 1;
        do
        {
          if ( *(char *)v13 < 0 )
          {
            *(_BYTE *)v13 &= ~0x80u;
            --*((_WORD *)v14 + 2);
          }
          else
          {
            memmove((char *)v7 + (unsigned int)v8, v13, v13[1]);
            v16 = v13[1];
            v8 = (unsigned int)(v16 + v8);
            if ( !*(_BYTE *)v13 )
            {
              v17 = (unsigned __int16 *)((char *)v13 + v16);
              v18 = v15;
              for ( i = v15 < *((unsigned __int16 *)v12 + 2); ; i = v18 < *((unsigned __int16 *)v12 + 2) )
              {
                v35 = v18;
                if ( !i )
                  break;
                if ( *(char *)v17 >= 0 )
                {
                  v20 = v13[1];
                  if ( v17[1] == v20 )
                  {
                    v33 = RtlCompareMemory(v13, v17, v20);
                    v18 = v35;
                    if ( v33 == v13[1] )
                    {
                      *(_BYTE *)v17 |= 0x80u;
                      v39 = 1;
                    }
                  }
                }
                ++v18;
                v17 = (_WORD *)((char *)v17 + (unsigned __int16)v17[1]);
              }
              v14 = v36;
            }
          }
          ++v15;
          v13 = (unsigned __int16 *)((char *)v13 + v13[1]);
        }
        while ( v15 - 1 < *((unsigned __int16 *)v12 + 2) );
        v4 = (char *)v37;
      }
      if ( (unsigned int)v8 != ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        memset((char *)v7 + (unsigned int)v8, 0, (((_DWORD)v8 + 3) & 0xFFFFFFFC) - (unsigned int)v8);
        LODWORD(v8) = (v8 + 3) & 0xFFFFFFFC;
      }
      *((_WORD *)v14 + 1) = (_WORD)v7 + v8 - (_WORD)v14;
    }
    if ( (unsigned int)++v9 > 2 )
      break;
    v6 = v39;
  }
  v21 = *((unsigned int *)v4 + 1);
  v22 = v39;
  if ( (_DWORD)v8 != (_DWORD)v21 )
    v22 = 1;
  v23 = (unsigned __int8 *)&v4[v21];
  v24 = RtlLengthRequiredSid(v23[1]);
  v7[1] = v8;
  memmove((char *)v7 + (unsigned int)v8, v23, v24);
  v25 = *((unsigned int *)v4 + 2);
  v26 = v24 + v8;
  if ( (_DWORD)v25 )
  {
    v27 = v26 == (_DWORD)v25;
    v28 = &v4[v25];
    v29 = (unsigned __int8)v4[v25 + 1];
    if ( !v27 )
      v22 = 1;
    v30 = RtlLengthRequiredSid(v29);
    v7[2] = v26;
    memmove((char *)v7 + v26, v28, v30);
    v26 += v30;
  }
  if ( !v22 )
  {
    if ( v42 )
      ExFreePoolWithTag(v7, 0);
    goto LABEL_36;
  }
  v31 = a3;
  if ( a3 )
  {
    if ( !v42 )
      goto LABEL_34;
  }
  else
  {
    ExFreePoolWithTag(v4, 0);
    v31 = a1;
  }
  *v31 = v7;
LABEL_34:
  if ( a4 )
    *a4 = v26;
LABEL_36:
  LOBYTE(PoolWithTag) = v22;
  return (char)PoolWithTag;
}
