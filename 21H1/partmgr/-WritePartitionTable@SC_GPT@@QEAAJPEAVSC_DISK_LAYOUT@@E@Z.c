/*
 * XREFs of ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0005C6C
 * Callers:
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0004A40 (-SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005BB4 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0006C24 (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 * Callees:
 *     ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x1C0005C24 (-FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00063D8 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C000653C (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0006628 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z @ 0x1C0007544 (-ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C000A02C (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     RtlComputeCrc32_0 @ 0x1C000B915 (RtlComputeCrc32_0.c)
 *     memset @ 0x1C000BDC0 (memset.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x1C001E96C (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_GPT::WritePartitionTable(SC_GPT *this, struct SC_DISK_LAYOUT *a2, char a3)
{
  __int64 v3; // rbx
  struct SC_DISK_LAYOUT *v4; // r12
  __int64 v6; // rsi
  unsigned int v7; // r15d
  unsigned int v8; // edi
  int Header; // ebx
  unsigned int v10; // edx
  unsigned __int64 v11; // r13
  unsigned int v12; // edi
  unsigned int v13; // r15d
  unsigned int PartitionGpt; // eax
  __int64 v15; // r13
  unsigned __int64 v16; // r13
  size_t v17; // rbp
  char *v18; // rax
  char *v19; // rdi
  __int64 v20; // r10
  __int64 v21; // rcx
  char *v22; // rbp
  struct SC_DISK_LAYOUT *v23; // r9
  __int64 v24; // r12
  char *v25; // rbx
  int v26; // r10d
  struct _GUID *v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // r8
  unsigned int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // eax
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  UCHAR *v35; // r13
  __int128 v36; // xmm0
  ULONG v37; // eax
  ULONG v38; // r8d
  ULONG v39; // eax
  unsigned __int64 v40; // r8
  UCHAR *v41; // r9
  SC_DISK *v42; // rcx
  unsigned int v43; // r12d
  __int64 v44; // rcx
  __int64 v45; // rax
  ULONG v46; // r8d
  ULONG v47; // eax
  unsigned __int64 v48; // r8
  int v50; // ecx
  __int64 v51; // rcx
  unsigned int v52; // eax
  __int64 v53; // rdx
  int v54; // [rsp+20h] [rbp-68h]
  int v55; // [rsp+24h] [rbp-64h]
  unsigned __int64 v56; // [rsp+28h] [rbp-60h]
  PUCHAR Buffer[11]; // [rsp+30h] [rbp-58h] BYREF
  int v58; // [rsp+90h] [rbp+8h]
  __int64 v59; // [rsp+90h] [rbp+8h]
  unsigned int v62; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)this;
  v55 = 0;
  v4 = a2;
  v6 = *(_QWORD *)(*(_QWORD *)this + 256LL);
  if ( a3 )
  {
    if ( *(_WORD *)(v6 + 510) == 0xAA55 )
      v55 = *(_DWORD *)(v6 + 440);
    v50 = 128;
    v54 = 128;
    if ( *((_DWORD *)a2 + 10) > 0x80u )
      v50 = *((_DWORD *)a2 + 10);
    v12 = -*(_DWORD *)(v3 + 228) & ((v50 << 7) + *(_DWORD *)(v3 + 228) - 1);
    v13 = v12 >> *(_DWORD *)(v3 + 232);
    v10 = v12 >> 7;
    v11 = v13 + 2;
  }
  else
  {
    v7 = 2 - ((*(_BYTE *)(v3 + 192) & 1) != 0);
    v8 = 0;
    while ( 1 )
    {
      Header = SC_GPT::ReadHeader(this, v8, (struct GPT_HEADER *)v6);
      if ( Header >= 0 )
        break;
      if ( ++v8 >= v7 )
        return (unsigned int)Header;
    }
    v3 = *(_QWORD *)this;
    v10 = *(_DWORD *)(v6 + 80);
    v11 = *(_QWORD *)(v6 + 40);
    v54 = *(_DWORD *)(v6 + 84);
    v12 = -*(_DWORD *)(*(_QWORD *)this + 228LL) & (v54 * v10 + *(_DWORD *)(*(_QWORD *)this + 228LL) - 1);
    v13 = v12 >> *(_DWORD *)(*(_QWORD *)this + 232LL);
  }
  v62 = v10;
  v56 = v11;
  if ( *((_DWORD *)v4 + 1) > v10 )
    return (unsigned int)-1073741811;
  *(_OWORD *)Buffer = PARTITION_LEGACY_BL_GUID;
  PartitionGpt = SC_DISK_LAYOUT::FindPartitionGpt(v4, (struct _GUID *)Buffer);
  if ( PartitionGpt != -1 )
  {
    v51 = 9LL * PartitionGpt;
    v52 = *(_DWORD *)(v3 + 228);
    v53 = *((_QWORD *)v4 + 2 * v51 + 8);
    if ( v52 )
      v53 /= (__int64)v52;
    if ( v11 < (unsigned __int64)v13 + v53 + 2 )
      v11 = v13 + v53 + 2;
    v56 = v11;
  }
  v15 = *(_QWORD *)(v3 + 240);
  if ( (*(_DWORD *)(v3 + 192) & 1) != 0 )
    v16 = v15 - 1;
  else
    v16 = v15 - v13 - 2;
  v17 = (2 << *(_DWORD *)(v3 + 232)) + v12;
  v18 = (char *)SC_ENV::Allocate(v17);
  v19 = v18;
  if ( !v18 )
    return (unsigned int)-1073741670;
  memset(v18, 0, (unsigned int)v17);
  v20 = 0LL;
  v58 = 0;
  v21 = 1 << *(_DWORD *)(*(_QWORD *)this + 232LL);
  v22 = &v19[v17 - v21];
  Buffer[0] = (PUCHAR)&v19[v21];
  if ( *((_DWORD *)v4 + 1) )
  {
    v23 = a2;
    v24 = (__int64)&v19[v21 + 32];
    while ( 1 )
    {
      v25 = (char *)v23 + 144 * v20;
      if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)(v25 + 48)) )
      {
        v27 = (struct _GUID *)(v25 + 96);
        v28 = *((_QWORD *)v25 + 12) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v28 )
          v28 = *((_QWORD *)v25 + 13) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v28 )
        {
          SC_ENV::CreateGuid(v27);
          v23 = a2;
          v27 = (struct _GUID *)(v25 + 96);
          v26 = v58;
        }
        *(_OWORD *)(v24 - 32) = *((_OWORD *)v25 + 5);
        *(struct _GUID *)(v24 - 16) = *v27;
        v29 = *((_QWORD *)v25 + 7);
        v30 = *(_DWORD *)(*(_QWORD *)this + 228LL);
        if ( v30 )
          v29 = (__int64)v29 / v30;
        *(_QWORD *)v24 = v29;
        v31 = *((_QWORD *)v25 + 8) - 1LL + *((_QWORD *)v25 + 7);
        v32 = *(_DWORD *)(*(_QWORD *)this + 228LL);
        if ( v32 )
          v31 /= (__int64)v32;
        *(_QWORD *)(v24 + 8) = v31;
        *(_QWORD *)(v24 + 16) = *((_QWORD *)v25 + 14);
        *(_OWORD *)(v24 + 24) = *(_OWORD *)(v25 + 120);
        *(_OWORD *)(v24 + 40) = *(_OWORD *)(v25 + 136);
        *(_OWORD *)(v24 + 56) = *(_OWORD *)(v25 + 152);
        *(_OWORD *)(v24 + 72) = *(_OWORD *)(v25 + 168);
        *(_QWORD *)(v24 + 88) = *((_QWORD *)v25 + 23);
        if ( v29 < v56 || v31 > v16 )
        {
          Header = -1073741811;
          goto LABEL_37;
        }
        v24 += 128LL;
      }
      v20 = (unsigned int)(v26 + 1);
      v58 = v20;
      if ( (unsigned int)v20 >= *((_DWORD *)v23 + 1) )
      {
        v4 = a2;
        break;
      }
    }
  }
  v33 = *((_QWORD *)v4 + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v33 )
    v33 = *((_QWORD *)v4 + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v33 )
    SC_ENV::CreateGuid((struct _GUID *)((char *)v4 + 8));
  *((_QWORD *)v4 + 4) = (v16 - v56 + 1) << *(_DWORD *)(*(_QWORD *)this + 232LL);
  *((_DWORD *)v4 + 10) = v62;
  *(_QWORD *)v19 = 0x5452415020494645LL;
  v34 = v16 + 1;
  *((_QWORD *)v19 + 5) = v56;
  *((_QWORD *)v19 + 6) = v16;
  v35 = Buffer[0];
  *((_DWORD *)v19 + 2) = 0x10000;
  *((_QWORD *)v19 + 4) = v13 + v34;
  *((_DWORD *)v19 + 3) = 92;
  *((_QWORD *)v19 + 3) = 1LL;
  v36 = *(_OWORD *)((char *)v4 + 8);
  *((_QWORD *)v19 + 9) = v56 - v13;
  *((_DWORD *)v19 + 20) = v62;
  *(_OWORD *)(v19 + 56) = v36;
  *((_DWORD *)v19 + 21) = v54;
  v59 = v13;
  v37 = RtlComputeCrc32_0(0, v35, v13 << *(_DWORD *)(*(_QWORD *)this + 232LL));
  v38 = *((_DWORD *)v19 + 3);
  *((_DWORD *)v19 + 22) = v37;
  v39 = RtlComputeCrc32_0(0, (PUCHAR)v19, v38);
  v40 = *((_QWORD *)v19 + 3);
  v41 = (UCHAR *)v19;
  *((_DWORD *)v19 + 4) = v39;
  v42 = *(SC_DISK **)this;
  if ( *((_QWORD *)v19 + 9) == v40 + 1 )
  {
    v43 = ++v13;
LABEL_32:
    Header = SC_DISK::WriteSectors(v42, v13, v40, v41);
    if ( Header >= 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)this + 192LL) & 1) != 0 )
        goto LABEL_35;
      *(_OWORD *)v22 = *(_OWORD *)v19;
      *((_OWORD *)v22 + 1) = *((_OWORD *)v19 + 1);
      *((_OWORD *)v22 + 2) = *((_OWORD *)v19 + 2);
      *((_OWORD *)v22 + 3) = *((_OWORD *)v19 + 3);
      *((_OWORD *)v22 + 4) = *((_OWORD *)v19 + 4);
      *((_QWORD *)v22 + 10) = *((_QWORD *)v19 + 10);
      *((_DWORD *)v22 + 22) = *((_DWORD *)v19 + 22);
      v44 = *((_QWORD *)v22 + 4);
      v45 = *((_QWORD *)v22 + 3);
      v46 = *((_DWORD *)v22 + 3);
      *((_DWORD *)v22 + 4) = 0;
      *((_QWORD *)v22 + 3) = v44;
      *((_QWORD *)v22 + 9) = v44 - v59;
      *((_QWORD *)v22 + 4) = v45;
      v47 = RtlComputeCrc32_0(0, (PUCHAR)v22, v46);
      v48 = *((_QWORD *)v22 + 9);
      *((_DWORD *)v22 + 4) = v47;
      Header = SC_DISK::WriteSectors(*(SC_DISK **)this, v43, v48, v35);
      if ( Header >= 0 )
      {
LABEL_35:
        *(_DWORD *)(*(_QWORD *)this + 192LL) &= ~2u;
        if ( a3 )
        {
          memset((void *)v6, 0, 0x200uLL);
          *(_DWORD *)(v6 + 458) = -1;
          *(_DWORD *)(v6 + 440) = v55;
          *(_BYTE *)(v6 + 450) = -18;
          *(_DWORD *)(v6 + 454) = 1;
          MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v6 + 446), (struct _DISK_GEOMETRY *)(*(_QWORD *)this + 208LL));
          *(_WORD *)(v6 + 510) = -21931;
          Header = SC_DISK::WriteSectors(*(SC_DISK **)this, 1u, 0LL, 0LL);
        }
      }
    }
    goto LABEL_37;
  }
  Header = SC_DISK::WriteSectors(v42, 1u, v40, v19);
  if ( Header >= 0 )
  {
    v42 = *(SC_DISK **)this;
    v43 = v13 + 1;
    v40 = *((_QWORD *)v19 + 9);
    v41 = v35;
    goto LABEL_32;
  }
LABEL_37:
  ExFreePoolWithTag(v19, 0);
  return (unsigned int)Header;
}
