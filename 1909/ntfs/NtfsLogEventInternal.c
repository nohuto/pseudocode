/*
 * XREFs of NtfsLogEventInternal @ 0x1C0255E78
 * Callers:
 *     NtfsLogEvent @ 0x1C00591D0 (NtfsLogEvent.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1C02568D0 (NtfsResolveVolumeAndLogEventSpecial.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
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
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  char *v12; // r14
  unsigned int v13; // ebx
  unsigned int v14; // ebp
  void *v15; // rcx
  char *ErrorLogEntry; // rax
  char *v17; // rdi
  __int64 v18; // rcx
  unsigned int v19; // eax
  const void *v20; // rdx
  char *v21; // r14
  char *v22; // rcx
  char v23; // al
  unsigned __int64 v24; // rax
  ULONG v25; // eax
  char *v26; // rdx
  void *v27; // rcx
  size_t v28; // r8
  __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  char *Src; // [rsp+20h] [rbp-48h]
  _QWORD *v33; // [rsp+28h] [rbp-40h]

  v33 = 0LL;
  v10 = 0;
  Src = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 48;
  if ( !a1 )
    return 0;
  if ( a4 )
  {
    v10 = *a4 + 2;
    v13 = *a4 + 50;
  }
  if ( a5 )
  {
    if ( (a7 & 2) != 0 )
    {
      v14 = 56;
      v11 = *((unsigned __int16 *)a5 + 29) + 2;
      Src = (char *)a5 + *((unsigned __int16 *)a5 + 28);
      v13 += v11;
      v33 = a5;
    }
    else
    {
      v14 = a6;
    }
    v13 = v14 + v13 - 4;
  }
  else
  {
    v14 = a6;
  }
  v15 = *(void **)(a1 - 328);
  if ( v13 > 0xF0 )
    v13 = 240;
  ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v15, v13);
  v17 = ErrorLogEntry;
  if ( !ErrorLogEntry )
    return 0;
  *((_DWORD *)ErrorLogEntry + 3) = a8;
  *((_DWORD *)ErrorLogEntry + 5) = a9;
  *((_WORD *)ErrorLogEntry + 4) = 2;
  *((_DWORD *)ErrorLogEntry + 6) = a3;
  *ErrorLogEntry = a2;
  ErrorLogEntry[1] = 0;
  *((_WORD *)ErrorLogEntry + 1) = v14;
  *((_WORD *)ErrorLogEntry + 2) = 0;
  if ( a4 )
  {
    *((_WORD *)ErrorLogEntry + 2) = 1;
    v18 = (unsigned __int16)(v14 + 44);
    v19 = v13 - v18;
    *((_WORD *)v17 + 3) = v18;
    v20 = (const void *)*((_QWORD *)a4 + 1);
    v21 = &v17[v18];
    v22 = &v17[v18];
    if ( v19 < v10 )
    {
      memmove(v22, v20, v19 - 8LL);
      v12 = &v21[2 * (((unsigned __int64)(v13 - *((unsigned __int16 *)v17 + 3)) - 8) >> 1)];
      v23 = 1;
      *(_QWORD *)v12 = 0x2E002E002ELL;
      goto LABEL_18;
    }
    memmove(v22, v20, *a4);
    v24 = (unsigned __int64)*a4 >> 1;
    *(_WORD *)&v21[2 * v24] = 0;
    v12 = &v21[2 * v24 + 2];
  }
  v23 = 0;
LABEL_18:
  if ( a5 )
  {
    if ( (a7 & 1) != 0 )
    {
      v25 = RtlLengthSid(a5 + 6);
      *((_DWORD *)v17 + 11) = v25;
      *((_DWORD *)v17 + 10) = 0;
      v26 = (char *)(a5 + 6);
      *((_QWORD *)v17 + 6) = a5[2];
      *((_QWORD *)v17 + 7) = a5[1];
      *((_QWORD *)v17 + 8) = a5[3];
      *((_QWORD *)v17 + 9) = a5[4];
      v27 = v17 + 80;
      v28 = v25;
LABEL_33:
      memmove(v27, v26, v28);
      goto LABEL_34;
    }
    if ( (a7 & 2) == 0 )
    {
      v28 = v14;
      v27 = v17 + 40;
      v26 = (char *)a5;
      goto LABEL_33;
    }
    if ( a4 )
    {
      *((_WORD *)v17 + 2) = 2;
      if ( !v23 )
      {
        v29 = (_DWORD)v17 - (_DWORD)v12 + v13;
        if ( (unsigned int)v29 >= v11 )
          goto LABEL_28;
        if ( (unsigned int)v29 >= 8 )
        {
          v30 = v29 - 8;
          memmove(v12, Src, v29 - 8);
          *(_QWORD *)&v12[2 * (v30 >> 1)] = 0x2E002E002ELL;
LABEL_29:
          *(_OWORD *)(v17 + 40) = *(_OWORD *)a5;
          *(_OWORD *)(v17 + 56) = *((_OWORD *)a5 + 1);
          *(_OWORD *)(v17 + 72) = *((_OWORD *)a5 + 2);
          *((_QWORD *)v17 + 11) = a5[6];
          goto LABEL_34;
        }
        if ( (unsigned int)v29 >= v11 )
        {
LABEL_28:
          memmove(v12, Src, *((unsigned __int16 *)v33 + 29));
          *(_WORD *)&v12[2 * ((unsigned __int64)*((unsigned __int16 *)v33 + 29) >> 1)] = 0;
          goto LABEL_29;
        }
      }
    }
    IoFreeErrorLogEntry(v17);
    return 0;
  }
LABEL_34:
  IoWriteErrorLogEntry(v17);
  return 1;
}
