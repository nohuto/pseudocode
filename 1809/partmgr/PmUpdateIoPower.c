/*
 * XREFs of PmUpdateIoPower @ 0x1C0001330
 * Callers:
 *     PmIoCompletion @ 0x1C0001010 (PmIoCompletion.c)
 * Callees:
 *     McTemplateK0pxxxquu @ 0x1C000E498 (McTemplateK0pxxxquu.c)
 *     McTemplateK0xxx @ 0x1C000E554 (McTemplateK0xxx.c)
 */

__int64 __fastcall PmUpdateIoPower(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 *v4; // r11
  __int64 v7; // rbx
  int v9; // edx
  __int64 result; // rax
  __int64 v11; // rbp
  __int64 v12; // r14
  __int64 v13; // rdi
  unsigned __int64 v14; // r8
  signed __int32 v15; // edx
  __int64 v16; // r15
  signed __int32 v17; // eax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r10
  char v20; // r13
  char v21; // r15
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  char v24; // al
  __int64 v25; // rax
  unsigned __int64 v26; // rbx
  PEPROCESS RequestorProcess; // rax
  int v28; // edx
  int v29; // ecx
  int v30; // r8d
  PEPROCESS v31; // rbp

  v4 = *(unsigned __int8 **)(a2 + 184);
  v7 = 0LL;
  v9 = *v4;
  result = (unsigned int)(v9 - 3);
  if ( (unsigned __int8)(v9 - 3) > 1u )
  {
    if ( (_BYTE)v9 != 9 )
      return result;
    v11 = 0LL;
    LODWORD(v12) = 0;
    v13 = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)v4 + 3);
    v12 = *(unsigned int *)(a2 + 56);
    v13 = v12 + v11;
  }
  v14 = *(_QWORD *)(a1 + 216);
  v15 = *(_DWORD *)(a1 + 232);
  v16 = *(_QWORD *)(a1 + 224);
  if ( v14 < a3
    && (result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 216), a3, v14), v14 == result) )
  {
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 232), 0, v15);
    *(_QWORD *)(a1 + 224) = v13;
    v18 = a3 - a4;
    v19 = a3 - v14;
    v20 = v17;
    if ( v18 < v14 )
      a4 = v19;
    if ( v17 )
    {
      v21 = 1;
      v22 = 32LL * (unsigned int)(v17 - 1);
      v23 = a4;
      v7 = *(_QWORD *)(v22 + a1 + 16);
      if ( a4 >= *(_QWORD *)(v22 + a1 + 8) )
        v23 = *(_QWORD *)(v22 + a1 + 8);
      a4 -= v23;
      v24 = *v4;
    }
    else
    {
      v24 = *v4;
      v21 = *v4 == 9 || v11 != v16;
    }
    if ( v24 == 3 )
    {
      if ( (unsigned int)v12 >= 0x10000 )
      {
        if ( v21 )
          v25 = *(unsigned int *)(a1 + 184);
        else
          v25 = *(unsigned int *)(a1 + 192);
      }
      else if ( v21 )
      {
        v25 = *(unsigned int *)(a1 + 168);
      }
      else
      {
        v25 = *(unsigned int *)(a1 + 176);
      }
    }
    else if ( v24 == 4 )
    {
      if ( (unsigned int)v12 >= 0x10000 )
      {
        if ( v21 )
          v25 = *(unsigned int *)(a1 + 188);
        else
          v25 = *(unsigned int *)(a1 + 196);
      }
      else if ( v21 )
      {
        v25 = *(unsigned int *)(a1 + 172);
      }
      else
      {
        v25 = *(unsigned int *)(a1 + 180);
      }
    }
    else
    {
      v25 = *(unsigned int *)(a1 + 200);
    }
    v26 = a4 * v25 + v7;
    RequestorProcess = IoGetRequestorProcess((PIRP)a2);
    v31 = RequestorProcess;
    if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
      McTemplateK0pxxxquu(v29, v28, v30, (_DWORD)RequestorProcess, v26, a4, v13, v12, v20, v21);
    return PsUpdateComponentPower(v31, 1LL, v26 / 0x2710);
  }
  else if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
  {
    return McTemplateK0xxx(a1, v15, v14, v14, *(_QWORD *)(a1 + 216), a3);
  }
  return result;
}
