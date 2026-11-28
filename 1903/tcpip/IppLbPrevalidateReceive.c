/*
 * XREFs of IppLbPrevalidateReceive @ 0x1C003370C
 * Callers:
 *     IppLbIndicatePackets @ 0x1C00333F0 (IppLbIndicatePackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppLbPrevalidateReceive(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int8 *a4)
{
  _QWORD *v4; // rdi
  unsigned int v7; // ebx
  unsigned __int8 v8; // r12
  __int64 v9; // rbp
  struct _NET_BUFFER *v10; // rsi
  int v11; // eax
  unsigned __int16 v12; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rdx
  char *v16; // r13
  __int16 v17; // r8
  char v18; // dl
  int v19; // ecx
  int v20; // ebx
  int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // rax
  _WORD *v24; // rbp
  int v25; // eax
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  ULONG v30; // r10d
  char *v31; // rax
  ULONG v32; // ecx
  _QWORD *v33; // rcx
  __int16 v35; // cx
  _DWORD *v36; // [rsp+30h] [rbp-58h]
  __int64 v37; // [rsp+38h] [rbp-50h]
  int v38; // [rsp+90h] [rbp+8h]
  int v39; // [rsp+98h] [rbp+10h]

  v4 = (_QWORD *)*a2;
  v7 = 0;
  v38 = 0;
  v8 = 0;
  do
  {
    v9 = v4[1];
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C02058F0[8 * (*(_WORD *)(a1 + 28) & 1)]) )
      break;
    v11 = *((_DWORD *)v4 + 8);
    if ( v11 != 6 && v11 != 17 )
      break;
    v12 = *((_WORD *)v4 + 30);
    if ( v12 != *(_WORD *)(a1 + 40) || *(_DWORD *)(*(_QWORD *)(v4[26] + 8LL) + 424LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = *((_WORD *)v4 + 30);
      CurrentMdl = v10->CurrentMdl;
    }
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v39 = *((_DWORD *)v4 + 47);
    v16 = &MappedSystemVa[CurrentMdlOffset];
    if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset < v39 + (unsigned int)v12 )
      break;
    v17 = *(_WORD *)(a1 + 28);
    if ( v17 == 2 )
    {
      v35 = *((_WORD *)v16 + 3);
      if ( (__ROR2__(v35 & 0xFF1F, 8) & 0x1FFF) != 0 || (v35 & 0x20) != 0 )
        break;
    }
    if ( *((_DWORD *)v4 + 62) != 1 || v8 && v8 != *((_DWORD *)v4 + 8) )
      break;
    v8 = *((_BYTE *)v4 + 32);
    v18 = 0;
    if ( v8 == 6 )
    {
      v18 = v16[*(unsigned __int16 *)(a1 + 40) + 13] & 8;
    }
    else if ( v17 == 23 && !*(_WORD *)&v16[*(unsigned __int16 *)(a1 + 40) + 6] )
    {
      break;
    }
    v19 = *(_DWORD *)(v9 + 136);
    v20 = 0;
    *(_QWORD *)(v9 + 112) = 0LL;
    v21 = v19 & 0x7FFFFFFF;
    v22 = v19 | 0x80000000;
    if ( !v18 )
      v22 = v21;
    *(_DWORD *)(v9 + 136) = v22;
    *((_BYTE *)v4 + 16) |= 9u;
    v23 = v4[27];
    *((_BYTE *)v4 + 17) = 0;
    v24 = **(_WORD ***)(v23 + 16);
    v36 = *(_DWORD **)(v4[26] + 8LL);
    v37 = *(_QWORD *)(*(_QWORD *)v36 + 40LL);
    v25 = (*(__int64 (__fastcall **)(_WORD *))(v37 + 152))(v24);
    if ( v25 == 14 )
      goto LABEL_23;
    if ( *(_WORD *)(v37 + 28) == 23 )
    {
      if ( *v24 || v24[1] || v24[2] || v24[3] || v24[4] || v24[5] || v24[6] || v24[7] != 256 )
      {
LABEL_19:
        if ( v25 <= 1 )
        {
          v26 = v36 + 2;
        }
        else if ( v25 >= 14 )
        {
          v26 = *(_DWORD **)v36;
        }
        else
        {
          v26 = &v36[v25 + 192];
        }
        v20 = *v26 & 0xFFFFFFF;
      }
    }
    else if ( *(_BYTE *)v24 != 127 )
    {
      goto LABEL_19;
    }
LABEL_23:
    v27 = v4[27];
    *((_DWORD *)v4 + 5) = v20;
    v28 = **(_QWORD **)(v27 + 16);
    v29 = v4[26];
    v4[4] = v29;
    v4[3] = v28;
    *((_DWORD *)v4 + 10) = *(_DWORD *)(v29 + 156);
    *((_DWORD *)v4 + 11) = v8;
    v30 = v39 + *(unsigned __int16 *)(a1 + 40);
    *((_DWORD *)v4 + 12) = v30;
    v4[7] = *(_QWORD *)(v27 + 8);
    *((_DWORD *)v4 + 16) = *(_DWORD *)(*(_QWORD *)(v27 + 8) + 8LL);
    v31 = &v16[*(unsigned __int16 *)(a1 + 40)];
    v4[10] = 0LL;
    v4[9] = v31;
    if ( v30 )
    {
      v32 = v30 + v10->CurrentMdlOffset;
      if ( v32 < *(_DWORD *)(v10->Link.Region + 40) )
      {
        v10->DataOffset += v30;
        v10->DataLength -= v30;
        v10->CurrentMdlOffset = v32;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v10, v30, 0, 0LL);
      }
    }
    v33 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v33;
      *v33 = 0LL;
      if ( (_QWORD *)a2[1] == v33 )
        a2[1] = a2;
    }
    v7 = ++v38;
    **(_QWORD **)(a3 + 8) = v4;
    *(_QWORD *)(a3 + 8) = v4;
    v4 = (_QWORD *)*a2;
  }
  while ( *a2 );
  if ( v7 )
    *a4 = v8;
  return v7;
}
