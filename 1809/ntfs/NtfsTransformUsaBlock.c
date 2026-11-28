/*
 * XREFs of NtfsTransformUsaBlock @ 0x1C0025F08
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C0043CE0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0043D6C (NtfsReservedUnmapBuffer.c)
 */

__int64 __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        int a5,
        unsigned int a6)
{
  _DWORD *v6; // rdi
  unsigned int v8; // ecx
  char v10; // r14
  char *MappedSystemVa; // rbx
  char *v12; // rax
  _DWORD *v13; // r12
  unsigned __int16 *v14; // rbx
  unsigned int v15; // edi
  unsigned int v16; // r15d
  char *v17; // rsi
  __int64 result; // rax
  bool v19; // si
  int v20; // eax
  unsigned __int16 v21; // cx
  bool v22; // zf
  _WORD *v23; // rsi
  __int16 *v24; // rcx
  int v25; // r9d
  __int16 v26; // ax
  __int16 *v27; // r8
  __int16 *v28; // rdx
  int v30; // [rsp+38h] [rbp-A0h]
  __int64 v31; // [rsp+50h] [rbp-88h] BYREF
  int v32; // [rsp+58h] [rbp-80h]
  __int64 v33; // [rsp+70h] [rbp-68h]
  __int64 v34; // [rsp+78h] [rbp-60h]

  v6 = *(_DWORD **)(a2 + 176);
  v8 = a6;
  v10 = 0;
  v30 = a5;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    v12 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v8 = a6;
    MappedSystemVa = v12;
  }
  v13 = v6 + 1336;
  if ( MappedSystemVa )
  {
    v14 = (unsigned __int16 *)&MappedSystemVa[v8];
  }
  else
  {
    v31 = 0LL;
    v32 = 64;
    v33 = 0LL;
    v34 = 0x2000LL;
    v14 = (unsigned __int16 *)NtfsReservedMapBuffer(v6 + 1336, MemoryDescriptorList, &v31, 0LL, v6[89]);
    v10 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v15 = v6[88];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v15 = v6[1189];
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 704);
  }
  v16 = v15 >> 9;
  if ( v10 )
  {
    NtfsReservedUnmapBuffer(v13, &v31);
    v10 = 0;
    v14 = 0LL;
  }
  v17 = (char *)a4;
  LODWORD(result) = a5;
  do
  {
    if ( !v14 )
    {
      v14 = (unsigned __int16 *)NtfsReservedMapBuffer(
                                  v13,
                                  MemoryDescriptorList,
                                  &v31,
                                  a5 + a6 - (unsigned int)result,
                                  v15);
      v10 = 1;
    }
    memmove(v17, v14, v15);
    v19 = 1;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_3162921275_63602609_FeatureDescriptorDetails) )
      v19 = v14[2] + 2 * (unsigned __int64)(unsigned __int16)v16 + 2 <= v15;
    v20 = *(_DWORD *)v14;
    if ( *(_DWORD *)v14 == BaadSignature
      || v20 == HoleSignature
      || v20 == -1
      || (v21 = v14[2], (v21 & 1) != 0)
      || (unsigned __int16)(v21 - 8) > 0x1F7u )
    {
      v23 = a4;
    }
    else
    {
      v22 = !v19;
      v23 = a4;
      if ( !v22 )
      {
        v24 = (_WORD *)((char *)a4 + v21);
        v25 = (unsigned __int16)v16;
        v26 = *v24;
        do
        {
          do
          {
            *v24 = v26 + 1;
            ++*(unsigned __int16 *)((char *)v14 + v14[2]);
            v26 = *v24;
          }
          while ( !*v24 );
        }
        while ( v26 == -1 );
        v27 = v24 + 1;
        v28 = a4 + 255;
        do
        {
          *v27++ = *v28;
          *v28 = *v24;
          v28 += 256;
          --v25;
        }
        while ( v25 );
      }
    }
    if ( v10 )
    {
      NtfsReservedUnmapBuffer(v13, &v31);
      v14 = 0LL;
      v10 = 0;
    }
    else
    {
      v14 = (unsigned __int16 *)((char *)v14 + v15);
    }
    v17 = (char *)v23 + v15;
    result = v30 - v15;
    a4 = v17;
    v30 = result;
  }
  while ( (_DWORD)result );
  return result;
}
