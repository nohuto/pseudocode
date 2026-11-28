/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180002480
 * Callers:
 *     wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x180001AE0 (wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180002390 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180017754 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18000D226 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18001444C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800174C0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18001A434 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  void *v7; // r9
  unsigned __int8 *v9; // rbx
  unsigned int v10; // r14d
  char v11; // r13
  unsigned __int8 *v12; // r12
  unsigned __int64 v13; // r15
  unsigned __int8 *v14; // rdi
  unsigned __int16 v15; // ax
  int v16; // eax
  int v17; // ecx
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // di
  char v23; // r10
  unsigned __int16 v24; // cx
  unsigned __int8 *v25; // r13
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rdx
  unsigned __int8 *v29; // r11
  unsigned __int64 v30; // r12
  unsigned __int8 *v31; // r15
  unsigned __int8 *v32; // rbx
  char *v33; // r14
  size_t v34; // r14
  void *v35; // r12
  int v36; // eax
  int v37; // ecx
  unsigned __int8 *v38; // rbx
  unsigned __int64 v39; // rdi
  int v40; // edi
  char v41; // al
  unsigned __int64 v43; // r10
  __int64 v44; // rcx
  __int64 v45; // r8
  char v46; // dl
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // r14
  unsigned __int8 *v51; // rdi
  unsigned int *v52; // r8
  rsize_t v53; // r9
  unsigned __int64 v54; // rdi
  __int16 v55; // cx
  unsigned int *p_Source; // r8
  rsize_t v57; // r9
  unsigned int v58; // edi
  unsigned int v59; // ebx
  unsigned __int64 v60; // r14
  void *v61; // r12
  unsigned __int8 *v62; // r8
  unsigned __int8 *v63; // r14
  unsigned int *v64; // r8
  rsize_t v65; // r9
  __int16 Source; // [rsp+20h] [rbp-C9h] BYREF
  unsigned __int8 *v67; // [rsp+28h] [rbp-C1h] BYREF
  unsigned __int16 v68; // [rsp+30h] [rbp-B9h] BYREF
  char v69; // [rsp+32h] [rbp-B7h]
  unsigned int v70; // [rsp+34h] [rbp-B5h] BYREF
  unsigned __int16 v71; // [rsp+38h] [rbp-B1h] BYREF
  void *v72[2]; // [rsp+40h] [rbp-A9h]
  unsigned __int16 v73[2]; // [rsp+50h] [rbp-99h] BYREF
  __int16 v74; // [rsp+54h] [rbp-95h] BYREF
  unsigned __int16 v75; // [rsp+58h] [rbp-91h] BYREF
  char v76; // [rsp+5Ah] [rbp-8Fh]
  int v77; // [rsp+5Ch] [rbp-8Dh] BYREF
  unsigned __int16 v78; // [rsp+60h] [rbp-89h] BYREF
  __int128 v79; // [rsp+68h] [rbp-81h]
  unsigned __int16 v80; // [rsp+78h] [rbp-71h]
  char v81; // [rsp+7Ah] [rbp-6Fh]
  int v82; // [rsp+7Ch] [rbp-6Dh] BYREF
  unsigned __int16 v83; // [rsp+80h] [rbp-69h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-61h]
  __int16 v85; // [rsp+98h] [rbp-51h]
  char v86; // [rsp+9Ah] [rbp-4Fh]
  unsigned int v87; // [rsp+9Ch] [rbp-4Dh] BYREF
  unsigned __int16 v88; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-41h]
  void *v90; // [rsp+B0h] [rbp-39h]
  char *v91; // [rsp+B8h] [rbp-31h]
  unsigned __int8 *v92; // [rsp+C0h] [rbp-29h]
  __int16 v93; // [rsp+C8h] [rbp-21h] BYREF
  char v94; // [rsp+CAh] [rbp-1Fh]
  int v95; // [rsp+CCh] [rbp-1Dh]
  __int16 v96; // [rsp+D0h] [rbp-19h]
  __int128 v97; // [rsp+D8h] [rbp-11h]
  unsigned __int16 Destination; // [rsp+140h] [rbp+57h] BYREF
  void *Buf1; // [rsp+148h] [rbp+5Fh]
  size_t Size; // [rsp+150h] [rbp+67h]
  void *v101; // [rsp+158h] [rbp+6Fh]

  v101 = a4;
  Size = a3;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  v7 = a2;
  if ( !v6 )
    return 0;
  v68 = *((_WORD *)this + 1);
  v9 = (unsigned __int8 *)(v6 + 10);
  v69 = *((_BYTE *)this + 4);
  v10 = 0;
  v70 = 0;
  v11 = 0;
  v71 = 0;
  *(_OWORD *)v72 = 0LL;
  while ( 1 )
  {
    v12 = v9;
    v13 = *((_QWORD *)this + 4);
    v14 = v9;
    if ( v69 == 1 )
    {
      v14 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) > v13 )
        goto LABEL_54;
      v72[0] = v9;
      memcpy_s(&Destination, 2uLL, v9, 2uLL);
      v10 = Destination;
      v70 = Destination;
LABEL_6:
      v7 = Buf1;
      a3 = Size;
      goto LABEL_7;
    }
    if ( v69 == 2 )
    {
      v14 = v9 + 4;
      if ( (unsigned __int64)(v9 + 4) > v13 )
        goto LABEL_54;
      v72[0] = v9;
      memcpy_s(&v70, 4uLL, v9, 4uLL);
      v10 = v70;
      goto LABEL_6;
    }
LABEL_7:
    v15 = v68;
    v71 = v68;
    if ( !v68 )
    {
      if ( (unsigned __int64)(v14 + 2) > v13 )
      {
LABEL_54:
        *((_QWORD *)this + 4) = v9;
        v43 = 0LL;
        goto LABEL_55;
      }
      memcpy_s(&v71, 2uLL, v14, 2uLL);
      v15 = v71;
      v14 += 2;
      v10 = v70;
      a3 = Size;
      v7 = Buf1;
    }
    if ( (unsigned __int64)&v14[v15] > v13 )
      goto LABEL_54;
    v72[1] = v14;
    v9 = &v14[v15];
    if ( a3 == v15 )
    {
      v16 = memcmp_0(v7, v14, a3);
      a3 = Size;
      v17 = v16;
    }
    else
    {
      v17 = a3 - v15;
    }
    if ( v17 < 0 )
    {
      v9 = v12;
      v43 = 0LL;
      goto LABEL_56;
    }
    v18 = *((_QWORD *)this + 2);
    if ( !v17 )
      break;
    v67 = v9;
    if ( v18 )
    {
      v19 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v18 == 4 )
        v20 = v19 >> 2;
      else
        v20 = v19 / v18;
      if ( v10 > v20 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v20);
        v18 = *((_QWORD *)this + 2);
        a3 = Size;
        v10 = v70;
      }
      v9 += v18 * v10;
    }
    else
    {
      v93 = *((_WORD *)this + 3);
      v94 = *((_BYTE *)this + 8);
      v95 = 0;
      v58 = 0;
      v96 = 0;
      v97 = 0LL;
      if ( v10 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v93,
                  &v67,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v58;
        }
        while ( v58 < v70 );
        v9 = v67;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v58);
      a3 = Size;
      v10 = v70;
    }
    v7 = Buf1;
  }
  v21 = *((_WORD *)this + 3);
  v22 = 0;
  v23 = *((_BYTE *)this + 8);
  v24 = 0;
  v78 = 0;
  v75 = v21;
  v25 = v9;
  v76 = v23;
  v77 = 0;
  v79 = 0LL;
  if ( !v18 )
  {
    v43 = 0LL;
    v59 = 0;
    if ( v10 )
    {
      v60 = a5;
      v40 = -1;
      v61 = v101;
      while ( 1 )
      {
        v62 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v67 = v25;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v75, &v67, v62) )
          break;
        v40 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v75, v61, v60);
        if ( v40 > 0 )
        {
          v25 = v67;
          if ( ++v59 < v70 )
            continue;
        }
        goto LABEL_47;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v59);
      goto LABEL_47;
    }
    goto LABEL_83;
  }
  v26 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
  if ( v18 == 4 )
    v27 = v26 >> 2;
  else
    v27 = v26 / v18;
  if ( v10 > v27 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v27);
    v18 = *((_QWORD *)this + 2);
    v21 = *((_WORD *)this + 3);
    v23 = *((_BYTE *)this + 8);
    v24 = v78;
    v10 = v70;
  }
  v28 = v10;
  *(_OWORD *)Buf2 = 0LL;
  v67 = (unsigned __int8 *)v10;
  v29 = &v9[v10 * v18];
  v80 = v21;
  v92 = v29;
  v81 = v23;
  v82 = 0;
  v83 = 0;
  if ( v10 )
  {
    while ( 1 )
    {
      v30 = *((_QWORD *)this + 4);
      v31 = (unsigned __int8 *)(v28 >> 1);
      v32 = &v25[(v28 >> 1) * *((_QWORD *)this + 2)];
      v33 = (char *)v32;
      if ( v81 == 1 )
      {
        v33 = (char *)(v32 + 2);
        if ( (unsigned __int64)(v32 + 2) > v30 )
          goto LABEL_31;
        Buf2[0] = &v25[(v28 >> 1) * *((_QWORD *)this + 2)];
        memcpy_s(&Destination, 2uLL, v32, 2uLL);
        v82 = Destination;
      }
      else
      {
        if ( v81 != 2 )
          goto LABEL_28;
        v33 = (char *)(v32 + 4);
        if ( (unsigned __int64)(v32 + 4) > v30 )
          goto LABEL_31;
        Buf2[0] = &v25[(v28 >> 1) * *((_QWORD *)this + 2)];
        memcpy_s(&v82, 4uLL, v32, 4uLL);
      }
      v28 = (unsigned __int64)v67;
LABEL_28:
      v22 = v80;
      v83 = v80;
      if ( v80 )
        goto LABEL_29;
      v91 = v33 + 2;
      if ( (unsigned __int64)(v33 + 2) <= v30 )
      {
        memcpy_s(&v83, 2uLL, v33, 2uLL);
        v28 = (unsigned __int64)v67;
        v33 = v91;
        v22 = v83;
LABEL_29:
        if ( (unsigned __int64)&v33[v22] <= v30 )
        {
          Buf2[1] = v33;
          v32 = (unsigned __int8 *)&v33[v22];
        }
      }
LABEL_31:
      v34 = a5;
      v35 = v101;
      if ( a5 == v22 )
      {
        v36 = memcmp_0(v101, Buf2[1], a5);
        v28 = (unsigned __int64)v67;
        v37 = v36;
      }
      else
      {
        v37 = a5 - v22;
      }
      if ( v37 <= 0 )
        v28 = (unsigned __int64)v31;
      else
        v28 += -1LL - (_QWORD)v31;
      v67 = (unsigned __int8 *)v28;
      if ( v37 <= 0 )
        v32 = v25;
      v25 = v32;
      if ( !v28 )
      {
        v24 = v78;
        v29 = v92;
        goto LABEL_39;
      }
    }
  }
  v34 = a5;
  v35 = v101;
LABEL_39:
  if ( v25 >= v29 )
    goto LABEL_82;
  v38 = v25;
  v39 = *((_QWORD *)this + 4);
  if ( v76 == 1 )
  {
    v38 = v25 + 2;
    if ( (unsigned __int64)(v25 + 2) <= v39 )
    {
      *(_QWORD *)&v79 = v25;
      memcpy_s(v73, 2uLL, v25, 2uLL);
      v77 = v73[0];
      goto LABEL_42;
    }
    goto LABEL_119;
  }
  if ( v76 != 2 )
    goto LABEL_42;
  v38 = v25 + 4;
  if ( (unsigned __int64)(v25 + 4) > v39 )
    goto LABEL_119;
  *(_QWORD *)&v79 = v25;
  memcpy_s(&v77, 4uLL, v25, 4uLL);
LABEL_42:
  v24 = v75;
  v78 = v75;
  if ( !v75 )
  {
    if ( (unsigned __int64)(v38 + 2) <= v39 )
    {
      memcpy_s(&v78, 2uLL, v38, 2uLL);
      v24 = v78;
      v38 += 2;
      goto LABEL_43;
    }
    goto LABEL_119;
  }
LABEL_43:
  if ( (unsigned __int64)&v38[v24] > v39 )
  {
LABEL_119:
    v38 = (unsigned __int8 *)*((_QWORD *)&v79 + 1);
    goto LABEL_45;
  }
  *((_QWORD *)&v79 + 1) = v38;
LABEL_45:
  if ( v34 == v24 )
    v40 = memcmp_0(v35, v38, v34);
  else
    v40 = v34 - v24;
LABEL_47:
  if ( !v40 )
  {
    if ( v76 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v75, v77 + a6);
    }
    else if ( !*((_BYTE *)this + 56) )
    {
      v41 = 0;
      goto LABEL_51;
    }
    v41 = 1;
LABEL_51:
    *((_BYTE *)this + 56) = v41;
    return 1;
  }
LABEL_82:
  v43 = 0LL;
LABEL_83:
  v9 = v25;
  if ( !v25 )
    return 1;
  v11 = 1;
LABEL_55:
  v44 = 0LL;
  if ( !v11 )
  {
LABEL_56:
    v71 = Size;
    v72[1] = Buf1;
    v70 = 1;
    v72[0] = 0LL;
    if ( v68 )
      v44 = v68;
    else
      v44 = (unsigned __int16)Size + 2LL;
    if ( v69 == 1 )
    {
      v44 += 2LL;
    }
    else if ( v69 == 2 )
    {
      v44 += 4LL;
    }
  }
  LOWORD(v45) = *((_WORD *)this + 3);
  v46 = *((_BYTE *)this + 8);
  v87 = a6;
  v88 = a5;
  v85 = v45;
  v86 = v46;
  v89 = 0LL;
  v90 = v101;
  if ( (_WORD)v45 )
    v45 = (unsigned __int16)v45;
  else
    v45 = (unsigned __int16)a5 + 2LL;
  if ( v46 == 1 )
  {
    v45 += 2LL;
  }
  else if ( v46 == 2 )
  {
    v45 += 4LL;
  }
  v47 = *((_QWORD *)this + 4);
  v48 = v45 + v44;
  v49 = *((_QWORD *)this + 5);
  if ( v47 < v49 )
    v43 = v49 - v47;
  if ( v43 >= v48 )
  {
    memmove_s(&v9[v48], v49 - v48 - (_QWORD)v9, v9, v47 - (_QWORD)v9);
    v50 = v48 + *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v50;
    if ( v11 )
    {
      if ( v69 )
      {
        v55 = v70 + 1;
        if ( v70 != v70 + 1 )
        {
          ++v70;
          if ( v69 == 1 )
          {
            Source = v55;
            p_Source = (unsigned int *)&Source;
            v57 = 2LL;
          }
          else
          {
            if ( v69 != 2 )
              goto LABEL_76;
            v57 = 4LL;
            p_Source = &v70;
          }
          memcpy_s(v72[0], v57, p_Source, v57);
        }
      }
    }
    else
    {
      v51 = v9;
      if ( v69 == 1 )
      {
        v51 = v9 + 2;
        if ( (unsigned __int64)(v9 + 2) <= v50 )
        {
          v52 = (unsigned int *)&Source;
          Source = v70;
          v53 = 2LL;
          goto LABEL_72;
        }
      }
      else
      {
        if ( v69 == 2 )
        {
          v51 = v9 + 4;
          if ( (unsigned __int64)(v9 + 4) > v50 )
            goto LABEL_76;
          v53 = 4LL;
          v52 = &v70;
LABEL_72:
          memcpy_s(v9, v53, v52, v53);
        }
        if ( !v68 )
        {
          if ( (unsigned __int64)(v51 + 2) > v50 )
            goto LABEL_76;
          memcpy_s(v51, v50 - (_QWORD)v51, &v71, 2uLL);
          v51 += 2;
        }
        if ( (unsigned __int64)&v51[v71] <= v50 )
        {
          memcpy_s(v51, v50 - (_QWORD)v51, v72[1], v71);
          v9 = &v51[v71];
        }
      }
    }
LABEL_76:
    v54 = *((_QWORD *)this + 4);
    if ( v86 == 1 )
    {
      v63 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) <= v54 )
      {
        v64 = (unsigned int *)&v74;
        v74 = v87;
        v65 = 2LL;
LABEL_147:
        memcpy_s(v9, v65, v64, v65);
        v9 = v63;
LABEL_78:
        if ( !v85 )
        {
          if ( (unsigned __int64)(v9 + 2) > v54 )
            goto LABEL_81;
          memcpy_s(v9, v54 - (_QWORD)v9, &v88, 2uLL);
          v9 += 2;
        }
        if ( (unsigned __int64)&v9[v88] <= v54 )
          memcpy_s(v9, v54 - (_QWORD)v9, v90, v88);
      }
    }
    else
    {
      if ( v86 != 2 )
        goto LABEL_78;
      v63 = v9 + 4;
      if ( (unsigned __int64)(v9 + 4) <= v54 )
      {
        v65 = 4LL;
        v64 = &v87;
        goto LABEL_147;
      }
    }
LABEL_81:
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
