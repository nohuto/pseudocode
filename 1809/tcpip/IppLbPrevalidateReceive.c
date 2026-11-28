/*
 * XREFs of IppLbPrevalidateReceive @ 0x1C0087728
 * Callers:
 *     IppLbIndicatePackets @ 0x1C0087418 (IppLbIndicatePackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppLbPrevalidateReceive(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int8 *a4)
{
  _QWORD *v4; // rbx
  unsigned int v7; // r12d
  unsigned __int8 v8; // r15
  __int64 v9; // rsi
  struct _NET_BUFFER *v10; // rdi
  int v11; // eax
  unsigned __int16 v12; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rdx
  char *v16; // r13
  __int16 v17; // r8
  char v18; // dl
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rax
  _WORD *v23; // rsi
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  ULONG v29; // r10d
  char *v30; // rax
  ULONG v31; // ecx
  _QWORD *v32; // rcx
  _DWORD *v34; // rax
  __int16 v35; // cx
  _DWORD *v36; // [rsp+30h] [rbp-58h]
  __int64 v37; // [rsp+38h] [rbp-50h]
  int v38; // [rsp+90h] [rbp+8h]

  v4 = (_QWORD *)*a2;
  v7 = 0;
  v8 = 0;
  do
  {
    v9 = v4[1];
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty(word_1C02019A0[8 * (*(_WORD *)(a1 + 28) & 1)]) )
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
    v38 = *((_DWORD *)v4 + 47);
    v16 = &MappedSystemVa[CurrentMdlOffset];
    if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset < v38 + (unsigned int)v12 )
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
    *(_QWORD *)(v9 + 112) = 0LL;
    v20 = v19 & 0x7FFFFFFF;
    v21 = v19 | 0x80000000;
    if ( !v18 )
      v21 = v20;
    *(_DWORD *)(v9 + 136) = v21;
    *((_BYTE *)v4 + 16) |= 9u;
    v22 = v4[27];
    *((_BYTE *)v4 + 17) = 0;
    v23 = **(_WORD ***)(v22 + 16);
    v36 = *(_DWORD **)(v4[26] + 8LL);
    v37 = *(_QWORD *)(*(_QWORD *)v36 + 40LL);
    v24 = (*(__int64 (__fastcall **)(_WORD *))(v37 + 160))(v23);
    if ( v24 != 14 )
    {
      if ( *(_WORD *)(v37 + 28) == 23 )
      {
        if ( *v23 || v23[1] || v23[2] || v23[3] || v23[4] || v23[5] || v23[6] || v23[7] != 256 )
        {
LABEL_37:
          if ( v24 <= 1 )
          {
            v34 = v36 + 2;
          }
          else if ( v24 >= 14 )
          {
            v34 = *(_DWORD **)v36;
          }
          else
          {
            v34 = &v36[v24 + 192];
          }
          v25 = *v34 & 0xFFFFFFF;
          goto LABEL_27;
        }
      }
      else if ( *(_BYTE *)v23 != 127 )
      {
        goto LABEL_37;
      }
    }
    v25 = 0;
LABEL_27:
    v26 = v4[27];
    *((_DWORD *)v4 + 5) = v25;
    v27 = **(_QWORD **)(v26 + 16);
    v28 = v4[26];
    v4[4] = v28;
    v4[3] = v27;
    *((_DWORD *)v4 + 10) = *(_DWORD *)(v28 + 160);
    *((_DWORD *)v4 + 11) = v8;
    v29 = v38 + *(unsigned __int16 *)(a1 + 40);
    *((_DWORD *)v4 + 12) = v29;
    v4[7] = *(_QWORD *)(v26 + 8);
    *((_DWORD *)v4 + 16) = *(_DWORD *)(*(_QWORD *)(v26 + 8) + 8LL);
    v30 = &v16[*(unsigned __int16 *)(a1 + 40)];
    v4[10] = 0LL;
    v4[9] = v30;
    if ( v29 )
    {
      v31 = v29 + v10->CurrentMdlOffset;
      if ( v31 < *(_DWORD *)(v10->Link.Region + 40) )
      {
        v10->DataOffset += v29;
        v10->DataLength -= v29;
        v10->CurrentMdlOffset = v31;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v10, v29, 0, 0LL);
      }
    }
    v32 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v32;
      *v32 = 0LL;
      if ( (_QWORD *)a2[1] == v32 )
        a2[1] = a2;
    }
    ++v7;
    **(_QWORD **)(a3 + 8) = v4;
    *(_QWORD *)(a3 + 8) = v4;
    v4 = (_QWORD *)*a2;
  }
  while ( *a2 );
  if ( v7 )
    *a4 = v8;
  return v7;
}
