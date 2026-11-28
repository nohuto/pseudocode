/*
 * XREFs of NtfsLogEventInternal @ 0x1C02215B8
 * Callers:
 *     NtfsLogEvent @ 0x1C0054C60 (NtfsLogEvent.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1C0221FC0 (NtfsResolveVolumeAndLogEventSpecial.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 */

char __fastcall NtfsLogEventInternal(
        __int64 a1,
        char a2,
        int a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        unsigned int a6,
        char a7,
        int a8,
        int a9)
{
  char result; // al
  unsigned int v11; // r13d
  unsigned int v12; // r12d
  char *v13; // r14
  unsigned int v14; // ebx
  unsigned int v15; // ebp
  void *v16; // rcx
  char *ErrorLogEntry; // rax
  char *v18; // rdi
  __int64 v19; // rcx
  unsigned int v20; // eax
  const void *v21; // rdx
  char *v22; // r14
  char *v23; // rcx
  char v24; // al
  unsigned __int64 v25; // rax
  ULONG v26; // eax
  char *v27; // rdx
  void *v28; // rcx
  size_t v29; // r8
  __int64 v30; // rcx
  unsigned __int64 v31; // rbx
  char *Src; // [rsp+20h] [rbp-48h]
  _QWORD *v33; // [rsp+28h] [rbp-40h]

  result = 0;
  v33 = 0LL;
  v11 = 0;
  Src = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 48;
  if ( a1 )
  {
    if ( a4 )
    {
      v11 = *a4 + 2;
      v14 = *a4 + 50;
    }
    if ( a5 )
    {
      if ( (a7 & 2) != 0 )
      {
        v15 = 56;
        v12 = *((unsigned __int16 *)a5 + 29) + 2;
        Src = (char *)a5 + *((unsigned __int16 *)a5 + 28);
        v14 += v12;
        v33 = a5;
      }
      else
      {
        v15 = a6;
      }
      v14 = v15 + v14 - 4;
    }
    else
    {
      v15 = a6;
    }
    v16 = *(void **)(a1 - 328);
    if ( v14 > 0xF0 )
      v14 = 240;
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v16, v14);
    v18 = ErrorLogEntry;
    if ( !ErrorLogEntry )
      return 0;
    ErrorLogEntry[1] = 0;
    *((_WORD *)ErrorLogEntry + 4) = 2;
    *((_DWORD *)ErrorLogEntry + 3) = a8;
    *((_DWORD *)ErrorLogEntry + 5) = a9;
    *((_DWORD *)ErrorLogEntry + 6) = a3;
    *ErrorLogEntry = a2;
    *((_WORD *)ErrorLogEntry + 1) = v15;
    *((_WORD *)ErrorLogEntry + 2) = 0;
    if ( a4 )
    {
      *((_WORD *)ErrorLogEntry + 2) = 1;
      v19 = (unsigned __int16)(v15 + 44);
      v20 = v14 - v19;
      *((_WORD *)v18 + 3) = v19;
      v21 = (const void *)*((_QWORD *)a4 + 1);
      v22 = &v18[v19];
      v23 = &v18[v19];
      if ( v20 < v11 )
      {
        memmove(v23, v21, v20 - 8LL);
        v13 = &v22[2 * (((unsigned __int64)(v14 - *((unsigned __int16 *)v18 + 3)) - 8) >> 1)];
        v24 = 1;
        *(_QWORD *)v13 = 0x2E002E002ELL;
LABEL_19:
        if ( !a5 )
        {
LABEL_34:
          IoWriteErrorLogEntry(v18);
          return 1;
        }
        if ( (a7 & 1) != 0 )
        {
          v26 = RtlLengthSid(a5 + 6);
          *((_DWORD *)v18 + 11) = v26;
          *((_DWORD *)v18 + 10) = 0;
          v27 = (char *)(a5 + 6);
          *((_QWORD *)v18 + 6) = a5[2];
          *((_QWORD *)v18 + 7) = a5[1];
          *((_QWORD *)v18 + 8) = a5[3];
          *((_QWORD *)v18 + 9) = a5[4];
          v28 = v18 + 80;
          v29 = v26;
LABEL_33:
          memmove(v28, v27, v29);
          goto LABEL_34;
        }
        if ( (a7 & 2) == 0 )
        {
          v29 = v15;
          v28 = v18 + 40;
          v27 = (char *)a5;
          goto LABEL_33;
        }
        if ( a4 )
        {
          *((_WORD *)v18 + 2) = 2;
          if ( !v24 )
          {
            v30 = (_DWORD)v18 - (_DWORD)v13 + v14;
            if ( (unsigned int)v30 >= v12 )
              goto LABEL_29;
            if ( (unsigned int)v30 >= 8 )
            {
              v31 = v30 - 8;
              memmove(v13, Src, v30 - 8);
              *(_QWORD *)&v13[2 * (v31 >> 1)] = 0x2E002E002ELL;
LABEL_30:
              *(_OWORD *)(v18 + 40) = *(_OWORD *)a5;
              *(_OWORD *)(v18 + 56) = *((_OWORD *)a5 + 1);
              *(_OWORD *)(v18 + 72) = *((_OWORD *)a5 + 2);
              *((_QWORD *)v18 + 11) = a5[6];
              goto LABEL_34;
            }
            if ( (unsigned int)v30 >= v12 )
            {
LABEL_29:
              memmove(v13, Src, *((unsigned __int16 *)v33 + 29));
              *(_WORD *)&v13[2 * ((unsigned __int64)*((unsigned __int16 *)v33 + 29) >> 1)] = 0;
              goto LABEL_30;
            }
          }
        }
        IoFreeErrorLogEntry(v18);
        return 0;
      }
      memmove(v23, v21, *a4);
      v25 = (unsigned __int64)*a4 >> 1;
      *(_WORD *)&v22[2 * v25] = 0;
      v13 = &v22[2 * v25 + 2];
    }
    v24 = 0;
    goto LABEL_19;
  }
  return result;
}
