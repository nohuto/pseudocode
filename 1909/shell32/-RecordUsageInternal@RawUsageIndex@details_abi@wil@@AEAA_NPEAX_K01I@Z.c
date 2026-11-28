/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800A7E70
 * Callers:
 *     wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x1800A7710 (wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800A77C4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800B52CC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x1800A270C (memcpy_s.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800A85A8 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800A86DC (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800A8728 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800B45FC (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180105728 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180106ED6 (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     memmove_0 @ 0x18011838B (memmove_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        unsigned __int64 this,
        unsigned __int64 a2,
        size_t a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  size_t v8; // r9
  void *v9; // r10
  char *v10; // rdi
  char v11; // r13
  unsigned __int64 v12; // r14
  char *v13; // r12
  char *v14; // rsi
  unsigned __int16 v15; // r15
  unsigned int v16; // r11d
  unsigned __int16 v17; // ax
  char *v18; // r15
  int v19; // eax
  int v20; // ecx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int16 v23; // di
  __int64 v24; // r9
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int16 v27; // r10
  unsigned __int64 v28; // r13
  unsigned __int16 v29; // r14
  char *v30; // r8
  char *v31; // rdx
  unsigned __int64 v32; // r12
  char *v33; // rsi
  size_t v34; // r12
  unsigned int v35; // eax
  char *v36; // rsi
  unsigned __int64 v37; // r14
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // cx
  int v40; // r15d
  unsigned int v41; // r14d
  char v42; // al
  unsigned __int64 v44; // rax
  unsigned __int16 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rax
  char *v51; // rcx
  size_t v52; // rax
  size_t v53; // r8
  unsigned __int8 *v54; // r8
  unsigned int v55; // esi
  unsigned __int8 *v56; // r8
  unsigned int v57; // esi
  unsigned int v58; // r14d
  unsigned __int8 v59; // [rsp+20h] [rbp-89h]
  unsigned __int16 v60; // [rsp+22h] [rbp-87h]
  unsigned __int16 v61; // [rsp+24h] [rbp-85h]
  void *Buf1; // [rsp+38h] [rbp-71h]
  char *v65; // [rsp+48h] [rbp-61h]
  void *Src; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 v67; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int16 v68; // [rsp+60h] [rbp-49h] BYREF
  char v69; // [rsp+62h] [rbp-47h]
  int v70; // [rsp+64h] [rbp-45h] BYREF
  unsigned __int16 v71; // [rsp+68h] [rbp-41h] BYREF
  __int128 v72; // [rsp+70h] [rbp-39h]
  unsigned __int16 v73; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int8 v74; // [rsp+82h] [rbp-27h]
  unsigned int v75; // [rsp+84h] [rbp-25h]
  unsigned __int16 v76; // [rsp+88h] [rbp-21h] BYREF
  void *Buf2[2]; // [rsp+90h] [rbp-19h]
  unsigned __int16 v78; // [rsp+A0h] [rbp-9h] BYREF
  char v79; // [rsp+A2h] [rbp-7h]
  int Destination; // [rsp+A4h] [rbp-5h] BYREF
  unsigned __int16 v81; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v82; // [rsp+B0h] [rbp+7h]

  v6 = *(_QWORD *)(this + 24);
  v7 = this;
  v8 = a3;
  Buf1 = (void *)a2;
  if ( !v6 )
    return 0;
  v9 = 0LL;
  v68 = *(_WORD *)(this + 2);
  v10 = (char *)(v6 + 10);
  v69 = *(_BYTE *)(this + 4);
  v11 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0LL;
  while ( 1 )
  {
    v12 = *(_QWORD *)(v7 + 32);
    v13 = v10;
    Src = v10;
    if ( v69 == 1 )
    {
      v14 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v12 )
        goto LABEL_89;
      *(_QWORD *)&v72 = v10;
      if ( v10 )
      {
        v15 = *(_WORD *)v10;
      }
      else
      {
        v15 = 0;
        *(_DWORD *)_o__errno(this, a2, 0LL, v8) = 22;
        invalid_parameter_noinfo();
        v8 = a3;
        v9 = 0LL;
      }
      v16 = v15;
      v70 = v15;
    }
    else
    {
      v14 = v10;
      if ( v69 == 2 )
      {
        v14 = v10 + 4;
        if ( (unsigned __int64)(v10 + 4) > v12 )
          goto LABEL_89;
        *(_QWORD *)&v72 = v10;
        memcpy_s(&v70, 4uLL, v10, 4uLL);
        v8 = a3;
        v9 = 0LL;
      }
      v16 = v70;
    }
    v17 = v68;
    v71 = v68;
    if ( !v68 )
    {
      if ( (unsigned __int64)(v14 + 2) > v12 )
      {
LABEL_89:
        v41 = v70;
        *(_QWORD *)(v7 + 32) = v10;
        goto LABEL_65;
      }
      memcpy_s(&v71, 2uLL, v14, 2uLL);
      v17 = v71;
      v9 = 0LL;
      v16 = v70;
      v14 += 2;
      v8 = a3;
    }
    v18 = &v14[v17];
    if ( (unsigned __int64)v18 > v12 )
      goto LABEL_89;
    *((_QWORD *)&v72 + 1) = v14;
    v10 = &v14[v17];
    if ( v8 == v17 )
    {
      v19 = memcmp_0(Buf1, v14, v8);
      v16 = v70;
      v20 = v19;
      v8 = a3;
      v9 = 0LL;
    }
    else
    {
      v20 = v8 - v17;
    }
    if ( v20 < 0 )
      break;
    v21 = *(_QWORD *)(v7 + 16);
    if ( !v20 )
    {
      v23 = *(_WORD *)(v7 + 6);
      v24 = *(unsigned __int8 *)(v7 + 8);
      v61 = v23;
      v78 = v23;
      v59 = v24;
      v79 = v24;
      Destination = 0;
      v81 = 0;
      v82 = 0LL;
      if ( v21 )
      {
        v25 = *(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24);
        if ( v21 == 4 )
          v26 = v25 >> 2;
        else
          v26 = v25 / v21;
        v27 = v23;
        v60 = v23;
        v10 = v18;
        if ( v16 > v26 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v26);
          v27 = *(_WORD *)(v7 + 6);
          v24 = *(unsigned __int8 *)(v7 + 8);
          v21 = *(_QWORD *)(v7 + 16);
          v16 = v70;
          v60 = v27;
          v59 = *(_BYTE *)(v7 + 8);
        }
        v28 = v16;
        *(_OWORD *)Buf2 = 0LL;
        v73 = v27;
        v29 = 0;
        v30 = &v18[v16 * v21];
        v74 = v24;
        v65 = v30;
        v75 = 0;
        if ( v16 )
        {
          v31 = v18;
          Src = v18;
          while ( 1 )
          {
            v32 = *(_QWORD *)(v7 + 32);
            v10 = &v31[(v28 >> 1) * *(_QWORD *)(v7 + 16)];
            v33 = v10;
            if ( (_BYTE)v24 == 1 )
            {
              v33 = v10 + 2;
              if ( (unsigned __int64)(v10 + 2) > v32 )
                goto LABEL_32;
              Buf2[0] = &v31[(v28 >> 1) * *(_QWORD *)(v7 + 16)];
              memcpy_s(&v67, 2uLL, v10, 2uLL);
              v75 = v67;
            }
            else
            {
              if ( (_BYTE)v24 != 2 )
                goto LABEL_29;
              v33 = v10 + 4;
              if ( (unsigned __int64)(v10 + 4) > v32 )
                goto LABEL_32;
              Buf2[0] = &v31[(v28 >> 1) * *(_QWORD *)(v7 + 16)];
              if ( v10 )
              {
                v75 = *(_DWORD *)v10;
                goto LABEL_29;
              }
              v75 = 0;
              *(_DWORD *)_o__errno(v26, v31, v30, v24) = 22;
              invalid_parameter_noinfo();
            }
            v27 = v60;
            v24 = v59;
            v31 = (char *)Src;
LABEL_29:
            v76 = v27;
            v29 = v27;
            if ( v27 )
              goto LABEL_30;
            if ( (unsigned __int64)(v33 + 2) <= v32 )
            {
              memcpy_s(&v76, 2uLL, v33, 2uLL);
              v24 = v74;
              v27 = v73;
              v33 += 2;
              v29 = v76;
              v31 = (char *)Src;
              v59 = v74;
              v60 = v73;
LABEL_30:
              if ( (unsigned __int64)&v33[v29] <= v32 )
              {
                Buf2[1] = v33;
                v10 = &v33[v29];
              }
            }
LABEL_32:
            v34 = Size;
            if ( Size == v29 )
            {
              v35 = memcmp_0(a4, Buf2[1], Size);
              v31 = (char *)Src;
              v26 = v35;
              v24 = v59;
              v27 = v60;
            }
            else
            {
              v26 = (unsigned int)Size - v29;
            }
            if ( (int)v26 > 0 )
              v28 += -1LL - (v28 >> 1);
            else
              v28 >>= 1;
            if ( (int)v26 <= 0 )
              v10 = v31;
            v31 = v10;
            Src = v10;
            if ( !v28 )
            {
              v30 = v65;
              goto LABEL_40;
            }
          }
        }
        v34 = Size;
LABEL_40:
        if ( v10 >= v30 )
        {
          v41 = v70;
        }
        else
        {
          v36 = v10;
          v37 = *(_QWORD *)(v7 + 32);
          if ( v79 == 1 )
          {
            v36 = v10 + 2;
            if ( (unsigned __int64)(v10 + 2) > v37 )
              goto LABEL_127;
            *(_QWORD *)&v82 = v10;
            memcpy_s(&v67, 2uLL, v10, 2uLL);
            Destination = v67;
LABEL_43:
            v38 = v61;
LABEL_44:
            v81 = v38;
            v39 = v38;
            if ( !v38 )
            {
              if ( (unsigned __int64)(v36 + 2) > v37 )
                goto LABEL_128;
              memcpy_s(&v81, 2uLL, v36, 2uLL);
              v39 = v81;
              v36 += 2;
            }
            if ( (unsigned __int64)&v36[v39] > v37 )
              goto LABEL_128;
            *((_QWORD *)&v82 + 1) = v36;
          }
          else
          {
            if ( v79 != 2 )
              goto LABEL_43;
            v36 = v10 + 4;
            if ( (unsigned __int64)(v10 + 4) <= v37 )
            {
              *(_QWORD *)&v82 = v10;
              memcpy_s(&Destination, 4uLL, v10, 4uLL);
              v38 = v78;
              goto LABEL_44;
            }
LABEL_127:
            v39 = v81;
LABEL_128:
            v36 = (char *)*((_QWORD *)&v82 + 1);
          }
          if ( v34 == v39 )
            LODWORD(Src) = memcmp_0(a4, v36, v34);
          else
            LODWORD(Src) = v34 - v39;
          v40 = (int)Src;
LABEL_50:
          v41 = v70;
LABEL_51:
          if ( !v40 )
          {
            if ( v79 )
            {
              wil::details_abi::UsageIndexProperty::UpdateCount(
                (wil::details_abi::UsageIndexProperty *)&v78,
                Destination + a6);
            }
            else if ( !*(_BYTE *)(v7 + 56) )
            {
              v42 = 0;
LABEL_55:
              *(_BYTE *)(v7 + 56) = v42;
              return 1;
            }
            v42 = 1;
            goto LABEL_55;
          }
        }
        v9 = 0LL;
      }
      else
      {
        v41 = v70;
        v55 = 0;
        v10 = v18;
        if ( v16 )
        {
          v40 = -1;
          while ( 1 )
          {
            v56 = *(unsigned __int8 **)(v7 + 32);
            Src = v10;
            if ( !wil::details_abi::UsageIndexProperty::Read(
                    (wil::details_abi::UsageIndexProperty *)&v78,
                    (unsigned __int8 **)&Src,
                    v56) )
              break;
            v40 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v78, a4, Size);
            if ( v40 > 0 )
            {
              v10 = (char *)Src;
              if ( ++v55 < v41 )
                continue;
            }
            goto LABEL_51;
          }
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v55);
          goto LABEL_50;
        }
      }
      Src = v10;
      if ( !v10 )
        return 1;
      LOWORD(v8) = a3;
      v11 = 1;
LABEL_65:
      v44 = 0LL;
      if ( !v11 )
        goto LABEL_85;
      goto LABEL_66;
    }
    Src = v18;
    if ( v21 )
    {
      v22 = *(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24);
      if ( v21 == 4 )
      {
        this = v22 >> 2;
      }
      else
      {
        a2 = v22 % v21;
        this = v22 / v21;
      }
      if ( v16 > this )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, this);
        v21 = *(_QWORD *)(v7 + 16);
        v9 = 0LL;
        v16 = v70;
        v8 = a3;
      }
      v10 = &v18[v21 * v16];
    }
    else
    {
      v73 = *(_WORD *)(v7 + 6);
      v57 = 0;
      v74 = *(_BYTE *)(v7 + 8);
      v75 = 0;
      v76 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v16 )
      {
        v58 = v70;
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v73,
                  (unsigned __int8 **)&Src,
                  *(unsigned __int8 **)(v7 + 32)) )
            break;
          ++v57;
        }
        while ( v57 < v58 );
        v10 = (char *)Src;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v57);
      v8 = a3;
      v9 = 0LL;
    }
  }
  v10 = v13;
  Src = v13;
LABEL_85:
  v41 = 1;
  *((_QWORD *)&v72 + 1) = Buf1;
  v70 = 1;
  v71 = v8;
  *(_QWORD *)&v72 = 0LL;
  v44 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v68);
LABEL_66:
  v45 = *(_WORD *)(v7 + 6);
  v46 = *(unsigned __int8 *)(v7 + 8);
  v75 = a6;
  v76 = Size;
  v73 = v45;
  v74 = v46;
  Buf2[0] = v9;
  Buf2[1] = a4;
  v47 = v45 ? v45 : (unsigned __int16)Size + 2LL;
  if ( (_BYTE)v46 == 1 )
  {
    v47 += 2LL;
  }
  else if ( (_BYTE)v46 == 2 )
  {
    v47 += 4LL;
  }
  v48 = *(_QWORD *)(v7 + 32);
  v49 = v47 + v44;
  v50 = *(_QWORD *)(v7 + 40);
  if ( v48 < v50 )
    v9 = (void *)(v50 - v48);
  if ( (unsigned __int64)v9 < v49 )
    return 0;
  v51 = &v10[v49];
  v52 = v50 - v49 - (_QWORD)v10;
  v53 = v48 - (_QWORD)v10;
  if ( !v53 )
    goto LABEL_79;
  if ( v51 && v10 )
  {
    if ( v52 >= v53 )
    {
      memmove_0(v51, v10, v53);
      goto LABEL_79;
    }
    *(_DWORD *)_o__errno(v51, v46, v53, a4) = 34;
  }
  else
  {
    *(_DWORD *)_o__errno(v51, v46, v53, a4) = 22;
  }
  invalid_parameter_noinfo();
LABEL_79:
  v54 = (unsigned __int8 *)(v49 + *(_QWORD *)(v7 + 32));
  *(_QWORD *)(v7 + 32) = v54;
  if ( v11 )
  {
    if ( v69 )
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v41 + 1);
  }
  else
  {
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v68,
      (unsigned __int8 **)&Src,
      v54);
  }
  wil::details_abi::UsageIndexProperty::Write(
    (wil::details_abi::UsageIndexProperty *)&v73,
    (unsigned __int8 **)&Src,
    *(unsigned __int8 **)(v7 + 32));
  *(_BYTE *)(v7 + 56) = 1;
  return 1;
}
