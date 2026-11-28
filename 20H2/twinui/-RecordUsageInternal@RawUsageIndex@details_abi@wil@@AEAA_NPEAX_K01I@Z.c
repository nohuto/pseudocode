/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18004F070
 * Callers:
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x18004EEB0 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18004EF60 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18011F770 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18004F86C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x18004F9A8 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800501D8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     memcmp_0 @ 0x1800B8E1D (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18011E7AC (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1801203F0 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

bool __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  unsigned __int8 *v8; // rbx
  unsigned int v9; // r14d
  unsigned __int64 v10; // r15
  unsigned __int8 *v11; // r13
  unsigned __int8 *v12; // rdi
  unsigned __int16 v13; // ax
  unsigned __int8 *v14; // r12
  int v15; // ecx
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  unsigned __int16 v19; // r9
  unsigned int v20; // edi
  char v21; // r10
  int v22; // r15d
  unsigned __int16 v23; // r8
  unsigned __int64 v24; // rax
  unsigned __int8 *v25; // rdx
  __int64 v26; // r13
  unsigned __int16 v27; // r14
  unsigned __int8 *v28; // r13
  unsigned __int8 *v29; // rax
  unsigned __int64 v30; // r15
  unsigned __int8 *v31; // r12
  unsigned __int8 *v32; // rdi
  int v33; // ecx
  unsigned __int8 *v34; // rdi
  unsigned __int64 v35; // r14
  unsigned __int8 *v36; // rdx
  unsigned __int64 v37; // r14
  bool v38; // zf
  unsigned __int8 *v39; // r8
  bool result; // al
  char v41; // r12
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // r9
  __int64 v44; // r8
  char v45; // dl
  __int64 v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r9
  unsigned __int8 *v50; // r8
  unsigned __int16 v51; // dx
  unsigned int *p_Destination; // r8
  rsize_t v53; // r9
  unsigned __int64 v54; // rdi
  unsigned __int8 *v55; // r14
  unsigned int *v56; // r8
  rsize_t v57; // r9
  unsigned __int8 *v58; // [rsp+20h] [rbp-A9h] BYREF
  unsigned __int16 v59; // [rsp+28h] [rbp-A1h] BYREF
  char v60; // [rsp+2Ah] [rbp-9Fh]
  unsigned int Source; // [rsp+2Ch] [rbp-9Dh] BYREF
  unsigned __int16 v62; // [rsp+30h] [rbp-99h] BYREF
  void *v63[2]; // [rsp+38h] [rbp-91h]
  unsigned __int16 v64; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 v65; // [rsp+50h] [rbp-79h] BYREF
  char v66; // [rsp+52h] [rbp-77h]
  int v67; // [rsp+54h] [rbp-75h] BYREF
  unsigned __int16 v68; // [rsp+58h] [rbp-71h] BYREF
  __int128 v69; // [rsp+60h] [rbp-69h]
  unsigned __int8 *v70; // [rsp+70h] [rbp-59h] BYREF
  unsigned __int16 v71; // [rsp+78h] [rbp-51h] BYREF
  char v72; // [rsp+7Ah] [rbp-4Fh]
  int v73; // [rsp+7Ch] [rbp-4Dh] BYREF
  unsigned __int16 v74; // [rsp+80h] [rbp-49h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-41h]
  __int16 v76; // [rsp+98h] [rbp-31h]
  char v77; // [rsp+9Ah] [rbp-2Fh]
  unsigned int v78; // [rsp+9Ch] [rbp-2Dh] BYREF
  unsigned __int16 v79; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v80; // [rsp+A8h] [rbp-21h]
  void *v81; // [rsp+B0h] [rbp-19h]
  unsigned __int8 *v82; // [rsp+B8h] [rbp-11h]
  unsigned __int8 *v83; // [rsp+C0h] [rbp-9h]
  unsigned __int16 Destination; // [rsp+120h] [rbp+57h] BYREF
  void *Buf1; // [rsp+128h] [rbp+5Fh]
  size_t Size; // [rsp+130h] [rbp+67h]
  void *v87; // [rsp+138h] [rbp+6Fh]

  v87 = a4;
  Size = a3;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v8 = (unsigned __int8 *)(v6 + 10);
  v59 = *((_WORD *)this + 1);
  v60 = *((_BYTE *)this + 4);
  v9 = 0;
  Source = 0;
  v62 = 0;
  *(_OWORD *)v63 = 0LL;
  while ( 1 )
  {
    v10 = *((_QWORD *)this + 4);
    v11 = v8;
    v58 = v8;
    if ( v60 == 1 )
    {
      v12 = v8 + 2;
      if ( (unsigned __int64)(v8 + 2) > v10 )
        goto LABEL_86;
      v63[0] = v8;
      memcpy_s(&Destination, 2uLL, v8, 2uLL);
      v9 = Destination;
      Source = Destination;
    }
    else
    {
      v12 = v8;
      if ( v60 == 2 )
      {
        v12 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v10 )
          goto LABEL_86;
        v63[0] = v8;
        memcpy_s(&Source, 4uLL, v8, 4uLL);
        v9 = Source;
      }
    }
    v13 = v59;
    v62 = v59;
    if ( !v59 )
    {
      if ( (unsigned __int64)(v12 + 2) > v10 )
        goto LABEL_86;
      memcpy_s(&v62, 2uLL, v12, 2uLL);
      v13 = v62;
      v12 += 2;
      v9 = Source;
    }
    v14 = &v12[v13];
    if ( (unsigned __int64)v14 > v10 )
    {
LABEL_86:
      LOWORD(v37) = a5;
      v41 = 0;
      *((_QWORD *)this + 4) = v8;
      goto LABEL_87;
    }
    v8 = &v12[v13];
    v63[1] = v12;
    if ( Size == v13 )
      v15 = memcmp_0(Buf1, v12, Size);
    else
      v15 = Size - v13;
    if ( v15 < 0 )
    {
      LOWORD(v37) = a5;
      v8 = v11;
      v58 = v11;
      v41 = 0;
      goto LABEL_88;
    }
    v16 = *((_QWORD *)this + 2);
    if ( !v15 )
      break;
    v58 = v14;
    if ( v16 )
    {
      v17 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v16;
      if ( v9 > v17 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v59, v17);
        v16 = *((_QWORD *)this + 2);
        v9 = Source;
      }
      v8 = &v14[v16 * v9];
    }
    else
    {
      v71 = *((_WORD *)this + 3);
      v18 = 0;
      v72 = *((_BYTE *)this + 8);
      v73 = 0;
      v74 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v9 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v71,
                  &v58,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v18;
        }
        while ( v18 < Source );
        v8 = v58;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v59, v18);
      v9 = Source;
    }
  }
  v19 = *((_WORD *)this + 3);
  v20 = 0;
  v21 = *((_BYTE *)this + 8);
  v65 = v19;
  v22 = -1;
  v66 = v21;
  v23 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0LL;
  if ( !v16 )
  {
    v38 = v9 == 0;
    v37 = a5;
    if ( !v38 )
    {
      while ( 1 )
      {
        v39 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v70 = v8;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v65, &v70, v39) )
          break;
        v22 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v65, v87, v37);
        if ( v22 > 0 )
        {
          v8 = v70;
          if ( ++v20 < Source )
            continue;
        }
        goto LABEL_76;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v59, v20);
      goto LABEL_76;
    }
    goto LABEL_83;
  }
  v24 = (*((_QWORD *)this + 4) - (_QWORD)v14) / v16;
  if ( v9 > v24 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v59, v24);
    v19 = *((_WORD *)this + 3);
    v21 = *((_BYTE *)this + 8);
    v23 = v68;
    v16 = *((_QWORD *)this + 2);
    v9 = Source;
  }
  v25 = (unsigned __int8 *)v9;
  v26 = v9 * v16;
  *(_OWORD *)Buf2 = 0LL;
  v58 = v25;
  v27 = 0;
  v28 = &v14[v26];
  v71 = v19;
  v83 = v28;
  v72 = v21;
  v73 = 0;
  v74 = 0;
  if ( v25 )
  {
    v29 = v14;
    v70 = v14;
    while ( 1 )
    {
      v30 = *((_QWORD *)this + 4);
      v31 = (unsigned __int8 *)((unsigned __int64)v25 >> 1);
      v8 = &v29[*((_QWORD *)this + 2) * ((unsigned __int64)v25 >> 1)];
      v32 = v8;
      if ( v72 == 1 )
      {
        v32 = v8 + 2;
        if ( (unsigned __int64)(v8 + 2) > v30 )
          goto LABEL_43;
        Buf2[0] = &v29[*((_QWORD *)this + 2) * ((unsigned __int64)v25 >> 1)];
        memcpy_s(&Destination, 2uLL, v8, 2uLL);
        v73 = Destination;
      }
      else if ( v72 == 2 )
      {
        v32 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v30 )
          goto LABEL_43;
        Buf2[0] = &v29[*((_QWORD *)this + 2) * ((unsigned __int64)v25 >> 1)];
        memcpy_s(&v73, 4uLL, v8, 4uLL);
      }
      v27 = v71;
      v74 = v71;
      if ( v71 )
        goto LABEL_41;
      v82 = v32 + 2;
      if ( (unsigned __int64)(v32 + 2) <= v30 )
      {
        memcpy_s(&v74, 2uLL, v32, 2uLL);
        v32 = v82;
        v27 = v74;
LABEL_41:
        if ( (unsigned __int64)&v32[v27] <= v30 )
        {
          Buf2[1] = v32;
          v8 = &v32[v27];
        }
      }
LABEL_43:
      if ( a5 == v27 )
        v33 = memcmp_0(v87, Buf2[1], a5);
      else
        v33 = a5 - v27;
      if ( v33 <= 0 )
        v25 = v31;
      else
        v25 = &v58[-1LL - (_QWORD)v31];
      v58 = v25;
      if ( v33 <= 0 )
        v8 = v70;
      v70 = v8;
      v29 = v8;
      if ( !v25 )
      {
        v23 = v68;
        v28 = v83;
        break;
      }
    }
  }
  if ( v8 >= v28 )
  {
    LOWORD(v37) = a5;
LABEL_83:
    v58 = v8;
    if ( !v8 )
      return 1;
    v41 = 1;
LABEL_87:
    v42 = 0LL;
    v43 = 0LL;
    if ( !v41 )
    {
LABEL_88:
      v62 = Size;
      v63[1] = Buf1;
      Source = 1;
      v63[0] = 0LL;
      v43 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v59);
    }
    v44 = *((unsigned __int16 *)this + 3);
    v45 = *((_BYTE *)this + 8);
    v76 = v44;
    v77 = v45;
    v78 = a6;
    v79 = v37;
    v80 = v42;
    v81 = v87;
    if ( (_WORD)v44 )
      v46 = v44;
    else
      v46 = (unsigned __int16)v37 + 2LL;
    if ( v45 == 1 )
    {
      v46 += 2LL;
    }
    else if ( v45 == 2 )
    {
      v46 += 4LL;
    }
    v47 = *((_QWORD *)this + 5);
    v48 = v46 + v43;
    v49 = *((_QWORD *)this + 4);
    if ( v49 < v47 )
      v42 = *((_QWORD *)this + 5) - v49;
    if ( v42 >= v48 )
    {
      memmove_s(&v8[v48], v47 - v48 - (_QWORD)v8, v8, v49 - (_QWORD)v8);
      v50 = (unsigned __int8 *)(v48 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v50;
      if ( !v41 )
      {
        wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v59, &v58, v50);
        v8 = v58;
        goto LABEL_108;
      }
      if ( v60 )
      {
        v51 = Source + 1;
        if ( Source != Source + 1 )
        {
          ++Source;
          if ( v60 == 1 )
          {
            Destination = v51;
            p_Destination = (unsigned int *)&Destination;
            v53 = 2LL;
          }
          else
          {
            if ( v60 != 2 )
              goto LABEL_108;
            v53 = 4LL;
            p_Destination = &Source;
          }
          memcpy_s(v63[0], v53, p_Destination, v53);
        }
      }
LABEL_108:
      v54 = *((_QWORD *)this + 4);
      if ( v77 == 1 )
      {
        v55 = v8 + 2;
        if ( (unsigned __int64)(v8 + 2) > v54 )
          goto LABEL_120;
        v56 = (unsigned int *)&Destination;
        Destination = v78;
        v57 = 2LL;
      }
      else
      {
        if ( v77 != 2 )
        {
LABEL_115:
          if ( v76 )
            goto LABEL_118;
          if ( (unsigned __int64)(v8 + 2) <= v54 )
          {
            memcpy_s(v8, v54 - (_QWORD)v8, &v79, 2uLL);
            v8 += 2;
LABEL_118:
            if ( (unsigned __int64)&v8[v79] <= v54 )
              memcpy_s(v8, v54 - (_QWORD)v8, v81, v79);
          }
LABEL_120:
          *((_BYTE *)this + 56) = 1;
          return 1;
        }
        v55 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v54 )
          goto LABEL_120;
        v57 = 4LL;
        v56 = &v78;
      }
      memcpy_s(v8, v57, v56, v57);
      v8 = v55;
      goto LABEL_115;
    }
    return 0;
  }
  v34 = v8;
  v35 = *((_QWORD *)this + 4);
  if ( v66 == 1 )
  {
    v34 = v8 + 2;
    if ( (unsigned __int64)(v8 + 2) <= v35 )
    {
      *(_QWORD *)&v69 = v8;
      memcpy_s(&v64, 2uLL, v8, 2uLL);
      v67 = v64;
      goto LABEL_60;
    }
LABEL_68:
    v36 = (unsigned __int8 *)*((_QWORD *)&v69 + 1);
  }
  else
  {
    if ( v66 == 2 )
    {
      v34 = v8 + 4;
      if ( (unsigned __int64)(v8 + 4) > v35 )
        goto LABEL_68;
      *(_QWORD *)&v69 = v8;
      memcpy_s(&v67, 4uLL, v8, 4uLL);
    }
LABEL_60:
    v23 = v65;
    v68 = v65;
    if ( !v65 )
    {
      if ( (unsigned __int64)(v34 + 2) > v35 )
        goto LABEL_68;
      memcpy_s(&v68, 2uLL, v34, 2uLL);
      v23 = v68;
      v34 += 2;
    }
    v36 = (unsigned __int8 *)*((_QWORD *)&v69 + 1);
    if ( (unsigned __int64)&v34[v23] <= v35 )
      v36 = v34;
    *((_QWORD *)&v69 + 1) = v36;
  }
  LOWORD(v37) = a5;
  if ( a5 == v23 )
    v22 = memcmp_0(v87, v36, a5);
  else
    v22 = a5 - v23;
LABEL_76:
  if ( v22 )
    goto LABEL_83;
  if ( v66 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, a6 + v67);
LABEL_79:
    result = 1;
    *((_BYTE *)this + 56) = 1;
    return result;
  }
  if ( *((_BYTE *)this + 56) )
    goto LABEL_79;
  *((_BYTE *)this + 56) = 0;
  return 1;
}
