/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18005DB90
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18005D97C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18005DA78 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18005E394 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x18005E404 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18005E430 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18005F6D0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18010D35C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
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
  unsigned __int64 v10; // r12
  unsigned __int8 *v11; // r13
  unsigned __int8 *v12; // rdi
  unsigned __int16 v13; // ax
  unsigned __int8 *v14; // r15
  int v15; // ecx
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  unsigned __int16 v19; // r9
  unsigned int v20; // edi
  char v21; // r10
  int v22; // r13d
  unsigned __int16 v23; // r8
  unsigned __int64 v24; // rax
  unsigned __int8 *v25; // rdx
  __int64 v26; // r12
  unsigned __int16 v27; // r14
  unsigned __int8 *v28; // r12
  size_t v29; // r13
  unsigned __int8 *v30; // rcx
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // rbx
  unsigned __int8 *v33; // rdi
  int v34; // ecx
  unsigned __int8 *v35; // rdi
  unsigned __int64 v36; // r14
  unsigned __int8 *v37; // rdx
  unsigned __int16 v38; // r14
  bool v39; // zf
  unsigned __int8 *v40; // r8
  bool result; // al
  char v42; // r15
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // r8
  unsigned __int16 v45; // dx
  char v46; // cl
  __int64 v47; // rax
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // r9
  unsigned __int8 *v51; // r8
  unsigned __int64 v52; // rdi
  unsigned __int8 *v53; // r14
  unsigned int *v54; // r8
  rsize_t v55; // r9
  void *Source; // [rsp+28h] [rbp-A1h] BYREF
  void *v57; // [rsp+30h] [rbp-99h]
  unsigned __int8 *v58; // [rsp+38h] [rbp-91h]
  size_t Size; // [rsp+40h] [rbp-89h]
  void *Buf1; // [rsp+48h] [rbp-81h]
  unsigned __int8 *v61; // [rsp+50h] [rbp-79h]
  unsigned __int8 *v62; // [rsp+58h] [rbp-71h] BYREF
  _WORD Destination[2]; // [rsp+60h] [rbp-69h] BYREF
  _WORD v64[2]; // [rsp+64h] [rbp-65h] BYREF
  unsigned __int16 v65; // [rsp+68h] [rbp-61h] BYREF
  char v66; // [rsp+6Ah] [rbp-5Fh]
  unsigned int v67; // [rsp+6Ch] [rbp-5Dh] BYREF
  unsigned __int16 v68; // [rsp+70h] [rbp-59h] BYREF
  __int128 v69; // [rsp+78h] [rbp-51h]
  unsigned __int16 v70; // [rsp+88h] [rbp-41h] BYREF
  char v71; // [rsp+8Ah] [rbp-3Fh]
  int v72; // [rsp+8Ch] [rbp-3Dh] BYREF
  unsigned __int16 v73; // [rsp+90h] [rbp-39h] BYREF
  __int128 v74; // [rsp+98h] [rbp-31h]
  unsigned __int16 v75; // [rsp+A8h] [rbp-21h] BYREF
  char v76; // [rsp+AAh] [rbp-1Fh]
  int v77; // [rsp+ACh] [rbp-1Dh] BYREF
  unsigned __int16 v78; // [rsp+B0h] [rbp-19h] BYREF
  void *Buf2[2]; // [rsp+B8h] [rbp-11h]
  unsigned __int16 v80; // [rsp+C8h] [rbp-1h]
  char v81; // [rsp+CAh] [rbp+1h]
  unsigned int v82; // [rsp+CCh] [rbp+3h] BYREF
  unsigned __int16 v83; // [rsp+D0h] [rbp+7h] BYREF
  unsigned __int64 v84; // [rsp+D8h] [rbp+Fh]
  void *v85; // [rsp+E0h] [rbp+17h]

  v6 = *((_QWORD *)this + 3);
  v57 = a4;
  Size = a3;
  Buf1 = a2;
  if ( !v6 )
    return 0;
  v8 = (unsigned __int8 *)(v6 + 10);
  v65 = *((_WORD *)this + 1);
  v66 = *((_BYTE *)this + 4);
  v9 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0LL;
  while ( 1 )
  {
    v10 = *((_QWORD *)this + 4);
    v11 = v8;
    v62 = v8;
    if ( v66 == 1 )
    {
      v12 = v8 + 2;
      if ( (unsigned __int64)(v8 + 2) > v10 )
        goto LABEL_88;
      *(_QWORD *)&v69 = v8;
      memcpy_s(Destination, 2uLL, v8, 2uLL);
      v9 = Destination[0];
      v67 = Destination[0];
    }
    else
    {
      v12 = v8;
      if ( v66 == 2 )
      {
        v12 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v10 )
          goto LABEL_88;
        *(_QWORD *)&v69 = v8;
        memcpy_s(&v67, 4uLL, v8, 4uLL);
        v9 = v67;
      }
    }
    v13 = v65;
    v68 = v65;
    if ( !v65 )
    {
      if ( (unsigned __int64)(v12 + 2) > v10 )
        goto LABEL_88;
      memcpy_s(&v68, 2uLL, v12, 2uLL);
      v13 = v68;
      v12 += 2;
      v9 = v67;
    }
    v14 = &v12[v13];
    if ( (unsigned __int64)v14 > v10 )
    {
LABEL_88:
      v38 = a5;
      v42 = 0;
      *((_QWORD *)this + 4) = v8;
      goto LABEL_89;
    }
    v8 = &v12[v13];
    *((_QWORD *)&v69 + 1) = v12;
    if ( Size == v13 )
      v15 = memcmp_0(Buf1, v12, Size);
    else
      v15 = Size - v13;
    if ( v15 < 0 )
    {
      v38 = a5;
      v8 = v11;
      v62 = v11;
      v42 = 0;
      goto LABEL_90;
    }
    v16 = *((_QWORD *)this + 2);
    if ( !v15 )
      break;
    v62 = v14;
    if ( v16 )
    {
      v17 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v16;
      if ( v9 > v17 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v17);
        v16 = *((_QWORD *)this + 2);
        v9 = v67;
      }
      v8 = &v14[v16 * v9];
    }
    else
    {
      v75 = *((_WORD *)this + 3);
      v18 = 0;
      v76 = *((_BYTE *)this + 8);
      v77 = 0;
      v78 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v9 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v75,
                  &v62,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v18;
        }
        while ( v18 < v67 );
        v8 = v62;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v18);
      v9 = v67;
    }
  }
  v19 = *((_WORD *)this + 3);
  v20 = 0;
  v21 = *((_BYTE *)this + 8);
  v70 = v19;
  v22 = -1;
  v71 = v21;
  v23 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0LL;
  if ( !v16 )
  {
    v39 = v9 == 0;
    v38 = a5;
    if ( !v39 )
    {
      while ( 1 )
      {
        v40 = (unsigned __int8 *)*((_QWORD *)this + 4);
        Source = v8;
        if ( !wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v70,
                (unsigned __int8 **)&Source,
                v40) )
          break;
        v22 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v70, v57, a5);
        if ( v22 > 0 )
        {
          v8 = (unsigned __int8 *)Source;
          if ( ++v20 < v67 )
            continue;
        }
        goto LABEL_78;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v20);
      goto LABEL_78;
    }
    goto LABEL_85;
  }
  v24 = (*((_QWORD *)this + 4) - (_QWORD)v14) / v16;
  if ( v9 > v24 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v24);
    v19 = *((_WORD *)this + 3);
    v21 = *((_BYTE *)this + 8);
    v23 = v73;
    v16 = *((_QWORD *)this + 2);
    v9 = v67;
  }
  v25 = (unsigned __int8 *)v9;
  v26 = v9 * v16;
  *(_OWORD *)Buf2 = 0LL;
  v62 = v25;
  v27 = 0;
  v28 = &v14[v26];
  v75 = v19;
  v61 = v28;
  v76 = v21;
  v77 = 0;
  v78 = 0;
  if ( v25 )
  {
    Source = v14;
    v29 = a5;
    v30 = v14;
    while ( 1 )
    {
      v31 = *((_QWORD *)this + 4);
      v32 = ((unsigned __int64)v25 >> 1) * *((_QWORD *)this + 2);
      v58 = (unsigned __int8 *)((unsigned __int64)v25 >> 1);
      v8 = &v30[v32];
      v33 = v8;
      if ( v76 == 1 )
      {
        v33 = v8 + 2;
        if ( (unsigned __int64)(v8 + 2) > v31 )
          goto LABEL_44;
        Buf2[0] = v8;
        memcpy_s(Destination, 2uLL, v8, 2uLL);
        v77 = Destination[0];
      }
      else if ( v76 == 2 )
      {
        v33 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v31 )
          goto LABEL_44;
        Buf2[0] = v8;
        memcpy_s(&v77, 4uLL, v8, 4uLL);
      }
      v27 = v75;
      v78 = v75;
      if ( v75 )
        goto LABEL_41;
      if ( (unsigned __int64)(v33 + 2) <= v31 )
      {
        memcpy_s(&v78, 2uLL, v33, 2uLL);
        v27 = v78;
        v33 += 2;
LABEL_41:
        v29 = a5;
        if ( (unsigned __int64)&v33[v27] <= v31 )
        {
          Buf2[1] = v33;
          v8 = &v33[v27];
        }
        goto LABEL_44;
      }
      v29 = a5;
LABEL_44:
      if ( v29 == v27 )
        v34 = memcmp_0(v57, Buf2[1], v29);
      else
        v34 = v29 - v27;
      if ( v34 <= 0 )
        v25 = v58;
      else
        v25 = &v62[-1LL - (_QWORD)v58];
      v62 = v25;
      if ( v34 <= 0 )
        v8 = (unsigned __int8 *)Source;
      Source = v8;
      v30 = v8;
      if ( !v25 )
      {
        v23 = v73;
        v28 = v61;
        goto LABEL_55;
      }
    }
  }
  v29 = a5;
LABEL_55:
  if ( v8 >= v28 )
  {
    v38 = a5;
LABEL_85:
    v62 = v8;
    if ( !v8 )
      return 1;
    v42 = 1;
LABEL_89:
    v43 = 0LL;
    v44 = 0LL;
    if ( !v42 )
    {
LABEL_90:
      v68 = Size;
      *((_QWORD *)&v69 + 1) = Buf1;
      v67 = 1;
      *(_QWORD *)&v69 = 0LL;
      v44 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v65);
    }
    v45 = *((_WORD *)this + 3);
    v46 = *((_BYTE *)this + 8);
    v80 = v45;
    v81 = v46;
    v82 = a6;
    v83 = v38;
    v84 = v43;
    v85 = v57;
    if ( v45 )
      v47 = v45;
    else
      v47 = v38 + 2LL;
    if ( v46 == 1 )
    {
      v47 += 2LL;
    }
    else if ( v46 == 2 )
    {
      v47 += 4LL;
    }
    v48 = *((_QWORD *)this + 5);
    v49 = v47 + v44;
    v50 = *((_QWORD *)this + 4);
    if ( v50 < v48 )
      v43 = *((_QWORD *)this + 5) - v50;
    if ( v43 >= v49 )
    {
      memmove_s(&v8[v49], v48 - v49 - (_QWORD)v8, v8, v50 - (_QWORD)v8);
      v51 = (unsigned __int8 *)(v49 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v51;
      if ( v42 )
      {
        if ( v66 )
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v67 + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v65, &v62, v51);
        v8 = v62;
      }
      v52 = *((_QWORD *)this + 4);
      if ( v81 == 1 )
      {
        v53 = v8 + 2;
        if ( (unsigned __int64)(v8 + 2) > v52 )
          goto LABEL_117;
        v54 = (unsigned int *)v64;
        v64[0] = v82;
        v55 = 2LL;
      }
      else
      {
        if ( v81 != 2 )
        {
LABEL_112:
          if ( v80 )
            goto LABEL_115;
          if ( (unsigned __int64)(v8 + 2) <= v52 )
          {
            memcpy_s(v8, v52 - (_QWORD)v8, &v83, 2uLL);
            v8 += 2;
LABEL_115:
            if ( (unsigned __int64)&v8[v83] <= v52 )
              memcpy_s(v8, v52 - (_QWORD)v8, v85, v83);
          }
LABEL_117:
          *((_BYTE *)this + 56) = 1;
          return 1;
        }
        v53 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v52 )
          goto LABEL_117;
        v55 = 4LL;
        v54 = &v82;
      }
      memcpy_s(v8, v55, v54, v55);
      v8 = v53;
      goto LABEL_112;
    }
    return 0;
  }
  v35 = v8;
  v36 = *((_QWORD *)this + 4);
  if ( v71 == 1 )
  {
    v35 = v8 + 2;
    if ( (unsigned __int64)(v8 + 2) <= v36 )
    {
      *(_QWORD *)&v74 = v8;
      memcpy_s(v64, 2uLL, v8, 2uLL);
      v72 = v64[0];
      goto LABEL_62;
    }
LABEL_70:
    v37 = (unsigned __int8 *)*((_QWORD *)&v74 + 1);
  }
  else
  {
    if ( v71 == 2 )
    {
      v35 = v8 + 4;
      if ( (unsigned __int64)(v8 + 4) > v36 )
        goto LABEL_70;
      *(_QWORD *)&v74 = v8;
      memcpy_s(&v72, 4uLL, v8, 4uLL);
    }
LABEL_62:
    v23 = v70;
    v73 = v70;
    if ( !v70 )
    {
      if ( (unsigned __int64)(v35 + 2) > v36 )
        goto LABEL_70;
      memcpy_s(&v73, 2uLL, v35, 2uLL);
      v23 = v73;
      v35 += 2;
    }
    v37 = (unsigned __int8 *)*((_QWORD *)&v74 + 1);
    if ( (unsigned __int64)&v35[v23] <= v36 )
      v37 = v35;
    *((_QWORD *)&v74 + 1) = v37;
  }
  v38 = a5;
  if ( v29 == v23 )
    v22 = memcmp_0(v57, v37, v29);
  else
    v22 = v29 - v23;
LABEL_78:
  if ( v22 )
    goto LABEL_85;
  if ( v71 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v70, v72 + a6);
LABEL_81:
    result = 1;
    *((_BYTE *)this + 56) = 1;
    return result;
  }
  if ( *((_BYTE *)this + 56) )
    goto LABEL_81;
  *((_BYTE *)this + 56) = 0;
  return 1;
}
