/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18006B7F0
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18006B5BC (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18006B6D0 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x18005B74C (memcpy_s.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180060ECC (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18006BF70 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18006C064 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18006CF80 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1801052B8 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180106A66 (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     memmove_0 @ 0x180118F9B (memmove_0.c)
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
  unsigned __int16 v19; // cx
  unsigned int v20; // edi
  char v21; // r8
  int v22; // r13d
  unsigned __int16 v23; // r13
  unsigned __int64 v24; // rax
  unsigned __int8 *v25; // rdx
  unsigned __int8 *v26; // r12
  unsigned __int8 *v27; // rcx
  unsigned __int16 v28; // r14
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // rbx
  unsigned __int8 *v31; // rdi
  int v32; // ecx
  unsigned __int8 *v33; // rdi
  unsigned __int64 v34; // r15
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // cx
  unsigned __int8 *v37; // rdx
  unsigned __int16 v38; // r15
  unsigned __int8 *v39; // r8
  bool result; // al
  char v41; // al
  void *v42; // r10
  __int64 v43; // r9
  unsigned __int16 v44; // r8
  char v45; // dl
  __int64 v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r8
  size_t v50; // rcx
  size_t v51; // r8
  unsigned __int8 *v52; // r8
  char v53; // [rsp+20h] [rbp-89h]
  char v54; // [rsp+20h] [rbp-89h]
  unsigned __int16 v55; // [rsp+22h] [rbp-87h]
  unsigned __int8 *v56; // [rsp+28h] [rbp-81h] BYREF
  void *v57; // [rsp+30h] [rbp-79h]
  unsigned __int8 *v58; // [rsp+38h] [rbp-71h]
  size_t Size; // [rsp+40h] [rbp-69h]
  void *Buf1; // [rsp+48h] [rbp-61h]
  unsigned __int8 *v61; // [rsp+50h] [rbp-59h]
  unsigned __int8 *v62; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int16 Destination[2]; // [rsp+60h] [rbp-49h] BYREF
  _WORD v64[2]; // [rsp+64h] [rbp-45h] BYREF
  unsigned __int16 v65; // [rsp+68h] [rbp-41h] BYREF
  char v66; // [rsp+6Ah] [rbp-3Fh]
  int v67; // [rsp+6Ch] [rbp-3Dh] BYREF
  unsigned __int16 v68; // [rsp+70h] [rbp-39h] BYREF
  __int128 v69; // [rsp+78h] [rbp-31h]
  unsigned __int16 v70; // [rsp+88h] [rbp-21h] BYREF
  char v71; // [rsp+8Ah] [rbp-1Fh]
  unsigned int v72; // [rsp+8Ch] [rbp-1Dh] BYREF
  unsigned __int16 v73; // [rsp+90h] [rbp-19h] BYREF
  void *Buf2[2]; // [rsp+98h] [rbp-11h]
  unsigned __int16 v75; // [rsp+A8h] [rbp-1h] BYREF
  char v76; // [rsp+AAh] [rbp+1h]
  int v77; // [rsp+ACh] [rbp+3h] BYREF
  unsigned __int16 v78; // [rsp+B0h] [rbp+7h] BYREF
  __int128 v79; // [rsp+B8h] [rbp+Fh]

  v6 = *((_QWORD *)this + 3);
  v57 = a4;
  Size = a3;
  Buf1 = a2;
  if ( !v6 )
    return 0;
  v65 = *((_WORD *)this + 1);
  v8 = (unsigned __int8 *)(v6 + 10);
  v66 = *((_BYTE *)this + 4);
  v9 = 0;
  v67 = 0;
  v53 = 0;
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
      v41 = 0;
      *((_QWORD *)this + 4) = v8;
LABEL_89:
      v42 = 0LL;
      v43 = 0LL;
      if ( !v41 )
      {
LABEL_90:
        v9 = 1;
        v67 = 1;
        v68 = Size;
        *((_QWORD *)&v69 + 1) = Buf1;
        *(_QWORD *)&v69 = 0LL;
        v43 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v65);
      }
      v44 = *((_WORD *)this + 3);
      v45 = *((_BYTE *)this + 8);
      v70 = v44;
      v71 = v45;
      v72 = a6;
      v73 = v38;
      Buf2[0] = v42;
      Buf2[1] = v57;
      if ( v44 )
        v46 = v44;
      else
        v46 = v38 + 2LL;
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
        v42 = (void *)(*((_QWORD *)this + 5) - v49);
      if ( (unsigned __int64)v42 >= v48 )
      {
        v50 = v47 - v48 - (_QWORD)v8;
        v51 = v49 - (_QWORD)v8;
        if ( v51 )
        {
          if ( &v8[v48] && v8 )
          {
            if ( v50 >= v51 )
            {
              memmove_0(&v8[v48], v8, v51);
            }
            else
            {
              *(_DWORD *)((__int64 (*)(void))_o__errno)() = 34;
              invalid_parameter_noinfo();
            }
          }
          else
          {
            *(_DWORD *)_o__errno(v50) = 22;
            invalid_parameter_noinfo();
          }
        }
        v52 = (unsigned __int8 *)(v48 + *((_QWORD *)this + 4));
        *((_QWORD *)this + 4) = v52;
        if ( v53 )
        {
          if ( v66 )
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v9 + 1);
        }
        else
        {
          wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v65, &v62, v52);
        }
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v70,
          &v62,
          *((unsigned __int8 **)this + 4));
        *((_BYTE *)this + 56) = 1;
        return 1;
      }
      return 0;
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
      v70 = *((_WORD *)this + 3);
      v18 = 0;
      v71 = *((_BYTE *)this + 8);
      v72 = 0;
      v73 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v9 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v70,
                  &v62,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v18;
        }
        while ( v18 < v9 );
        v8 = v62;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v18);
      v9 = v67;
    }
  }
  v19 = *((_WORD *)this + 3);
  v20 = 0;
  v21 = *((_BYTE *)this + 8);
  Destination[0] = v19;
  v22 = -1;
  v75 = v19;
  v54 = v21;
  v76 = v21;
  v77 = 0;
  v78 = 0;
  v79 = 0LL;
  if ( !v16 )
  {
    v38 = a5;
    if ( v9 )
    {
      while ( 1 )
      {
        v39 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v56 = v8;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v75, &v56, v39) )
          break;
        v22 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v75, v57, a5);
        if ( v22 > 0 )
        {
          v8 = v56;
          if ( ++v20 < v9 )
            continue;
        }
        goto LABEL_78;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v20);
      v9 = v67;
      goto LABEL_78;
    }
    goto LABEL_85;
  }
  v23 = v19;
  v24 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v16;
  v55 = v19;
  if ( v9 > v24 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v24);
    v21 = *((_BYTE *)this + 8);
    v23 = *((_WORD *)this + 3);
    v16 = *((_QWORD *)this + 2);
    v9 = v67;
    v54 = v21;
    v55 = v23;
  }
  v25 = (unsigned __int8 *)v9;
  *(_OWORD *)Buf2 = 0LL;
  v62 = (unsigned __int8 *)v9;
  v26 = &v14[v9 * v16];
  v70 = v23;
  v61 = v26;
  v71 = v21;
  v72 = 0;
  v73 = 0;
  if ( v9 )
  {
    v27 = v14;
    v56 = v14;
    v28 = 0;
    while ( 1 )
    {
      v29 = *((_QWORD *)this + 4);
      v30 = ((unsigned __int64)v25 >> 1) * *((_QWORD *)this + 2);
      v58 = (unsigned __int8 *)((unsigned __int64)v25 >> 1);
      v8 = &v27[v30];
      v31 = v8;
      if ( v21 == 1 )
      {
        v31 = v8 + 2;
        if ( (unsigned __int64)(v8 + 2) > v29 )
          goto LABEL_43;
        Buf2[0] = v8;
        memcpy_s(v64, 2uLL, v8, 2uLL);
        v72 = v64[0];
      }
      else if ( v21 == 2 )
      {
        v31 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v29 )
          goto LABEL_43;
        Buf2[0] = v8;
        memcpy_s(&v72, 4uLL, v8, 4uLL);
        v23 = v70;
        v54 = v71;
        v55 = v70;
      }
      v73 = v23;
      v28 = v23;
      if ( v23 )
        goto LABEL_41;
      if ( (unsigned __int64)(v31 + 2) <= v29 )
      {
        memcpy_s(&v73, 2uLL, v31, 2uLL);
        v31 += 2;
        v28 = v73;
        v54 = v71;
        v55 = v70;
LABEL_41:
        if ( (unsigned __int64)&v31[v28] <= v29 )
        {
          Buf2[1] = v31;
          v8 = &v31[v28];
        }
      }
LABEL_43:
      if ( a5 == v28 )
        v32 = memcmp_0(v57, Buf2[1], a5);
      else
        v32 = a5 - v28;
      if ( v32 <= 0 )
        v25 = v58;
      else
        v25 = &v62[-1LL - (_QWORD)v58];
      v21 = v54;
      v23 = v55;
      if ( v32 <= 0 )
        v8 = v56;
      v56 = v8;
      v27 = v8;
      v62 = v25;
      if ( !v25 )
      {
        v9 = v67;
        v26 = v61;
        break;
      }
    }
  }
  if ( v8 >= v26 )
  {
    v38 = a5;
LABEL_85:
    v62 = v8;
    if ( !v8 )
      return 1;
    v41 = 1;
    v53 = 1;
    goto LABEL_89;
  }
  v33 = v8;
  v34 = *((_QWORD *)this + 4);
  if ( v76 == 1 )
  {
    v33 = v8 + 2;
    if ( (unsigned __int64)(v8 + 2) <= v34 )
    {
      *(_QWORD *)&v79 = v8;
      memcpy_s(v64, 2uLL, v8, 2uLL);
      v77 = v64[0];
      goto LABEL_57;
    }
LABEL_69:
    v36 = v78;
LABEL_70:
    v37 = (unsigned __int8 *)*((_QWORD *)&v79 + 1);
  }
  else
  {
    if ( v76 == 2 )
    {
      v33 = v8 + 4;
      if ( (unsigned __int64)(v8 + 4) > v34 )
        goto LABEL_69;
      *(_QWORD *)&v79 = v8;
      memcpy_s(&v77, 4uLL, v8, 4uLL);
      v35 = v75;
    }
    else
    {
LABEL_57:
      v35 = Destination[0];
    }
    v78 = v35;
    v36 = v35;
    if ( !v35 )
    {
      if ( (unsigned __int64)(v33 + 2) > v34 )
        goto LABEL_70;
      memcpy_s(&v78, 2uLL, v33, 2uLL);
      v36 = v78;
      v33 += 2;
    }
    v37 = (unsigned __int8 *)*((_QWORD *)&v79 + 1);
    if ( (unsigned __int64)&v33[v36] <= v34 )
      v37 = v33;
    *((_QWORD *)&v79 + 1) = v37;
  }
  v38 = a5;
  if ( a5 == v36 )
    v22 = memcmp_0(v57, v37, a5);
  else
    v22 = a5 - v36;
LABEL_78:
  if ( v22 )
    goto LABEL_85;
  if ( v76 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v75, v77 + a6);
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
