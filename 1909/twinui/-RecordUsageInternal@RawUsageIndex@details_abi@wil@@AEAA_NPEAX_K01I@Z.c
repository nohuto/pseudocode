/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18002C710
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18001D32C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x180071C80 (wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18011EAA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18001CC1C (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x18001D598 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18002EFD8 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18007BC84 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcmp_0 @ 0x1800B2259 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18011DBC8 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  size_t v7; // r9
  void *v8; // r11
  char *v10; // rdi
  unsigned int v11; // r14d
  unsigned __int64 v12; // r15
  char *v13; // r13
  char *v14; // rsi
  unsigned __int16 v15; // ax
  char *v16; // r12
  int v17; // eax
  int v18; // ecx
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int16 v22; // r9
  unsigned int v23; // esi
  char v24; // r10
  unsigned __int16 v25; // cx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r13
  char *v29; // r11
  char *v30; // rdx
  unsigned __int64 v31; // r12
  char *v32; // r15
  size_t v33; // r15
  void *v34; // r12
  int v35; // eax
  int v36; // ecx
  char *v37; // rsi
  unsigned __int64 v38; // r14
  int v39; // r14d
  char v40; // al
  unsigned __int64 v41; // r10
  char v42; // r12
  __int64 v43; // rax
  __int64 v44; // r8
  char v45; // dl
  unsigned __int64 v46; // r9
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rdx
  unsigned __int8 *v49; // r8
  unsigned int v51; // esi
  unsigned __int64 v52; // r15
  void *v53; // r12
  unsigned __int8 *v54; // r8
  void *Source; // [rsp+20h] [rbp-99h] BYREF
  unsigned __int16 v56; // [rsp+28h] [rbp-91h] BYREF
  char v57; // [rsp+2Ah] [rbp-8Fh]
  unsigned int v58; // [rsp+2Ch] [rbp-8Dh] BYREF
  unsigned __int16 v59; // [rsp+30h] [rbp-89h] BYREF
  __int128 v60; // [rsp+38h] [rbp-81h]
  unsigned __int16 v61; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int16 v62; // [rsp+50h] [rbp-69h] BYREF
  char v63; // [rsp+52h] [rbp-67h]
  int v64; // [rsp+54h] [rbp-65h] BYREF
  unsigned __int16 v65; // [rsp+58h] [rbp-61h] BYREF
  __int128 v66; // [rsp+60h] [rbp-59h]
  unsigned __int16 v67; // [rsp+70h] [rbp-49h] BYREF
  char v68; // [rsp+72h] [rbp-47h]
  int v69; // [rsp+74h] [rbp-45h] BYREF
  unsigned __int16 v70; // [rsp+78h] [rbp-41h] BYREF
  void *Buf2[2]; // [rsp+80h] [rbp-39h]
  char *v72; // [rsp+90h] [rbp-29h]
  char *v73; // [rsp+98h] [rbp-21h]
  __int16 v74; // [rsp+A0h] [rbp-19h] BYREF
  char v75; // [rsp+A2h] [rbp-17h]
  unsigned int v76; // [rsp+A4h] [rbp-15h]
  __int16 v77; // [rsp+A8h] [rbp-11h]
  unsigned __int64 v78; // [rsp+B0h] [rbp-9h]
  void *v79; // [rsp+B8h] [rbp-1h]
  unsigned __int16 Destination; // [rsp+110h] [rbp+57h] BYREF
  void *Buf1; // [rsp+118h] [rbp+5Fh]
  size_t Size; // [rsp+120h] [rbp+67h]
  void *v83; // [rsp+128h] [rbp+6Fh]

  v83 = a4;
  Size = a3;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  v7 = a3;
  v8 = a2;
  if ( !v6 )
    return 0;
  v10 = (char *)(v6 + 10);
  v56 = *((_WORD *)this + 1);
  v57 = *((_BYTE *)this + 4);
  v11 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0LL;
  while ( 1 )
  {
    v12 = *((_QWORD *)this + 4);
    v13 = v10;
    Source = v10;
    if ( v57 == 1 )
    {
      v14 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v12 )
        goto LABEL_74;
      *(_QWORD *)&v60 = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      v11 = Destination;
      v58 = Destination;
LABEL_6:
      v8 = Buf1;
      v7 = Size;
      goto LABEL_7;
    }
    v14 = v10;
    if ( v57 == 2 )
    {
      v14 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v12 )
        goto LABEL_74;
      *(_QWORD *)&v60 = v10;
      memcpy_s(&v58, 4uLL, v10, 4uLL);
      v11 = v58;
      goto LABEL_6;
    }
LABEL_7:
    v15 = v56;
    v59 = v56;
    if ( !v56 )
    {
      if ( (unsigned __int64)(v14 + 2) > v12 )
      {
LABEL_74:
        v42 = 0;
        *((_QWORD *)this + 4) = v10;
        v41 = 0LL;
        goto LABEL_57;
      }
      memcpy_s(&v59, 2uLL, v14, 2uLL);
      v15 = v59;
      v14 += 2;
      v11 = v58;
      v7 = Size;
      v8 = Buf1;
    }
    v16 = &v14[v15];
    if ( (unsigned __int64)v16 > v12 )
      goto LABEL_74;
    *((_QWORD *)&v60 + 1) = v14;
    v10 = &v14[v15];
    if ( v7 == v15 )
    {
      v17 = memcmp_0(v8, v14, v7);
      v7 = Size;
      v18 = v17;
    }
    else
    {
      v18 = v7 - v15;
    }
    if ( v18 < 0 )
      break;
    v19 = *((_QWORD *)this + 2);
    if ( !v18 )
    {
      v22 = *((_WORD *)this + 3);
      v23 = 0;
      v24 = *((_BYTE *)this + 8);
      v25 = 0;
      v65 = 0;
      v62 = v22;
      v63 = v24;
      v64 = 0;
      v66 = 0LL;
      if ( !v19 )
      {
        v41 = 0LL;
        if ( !v11 )
          goto LABEL_55;
        v52 = a5;
        v39 = -1;
        v53 = v83;
        while ( 1 )
        {
          v54 = (unsigned __int8 *)*((_QWORD *)this + 4);
          Source = v10;
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v62,
                  (unsigned __int8 **)&Source,
                  v54) )
            break;
          v39 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v62, v53, v52);
          if ( v39 > 0 )
          {
            v10 = (char *)Source;
            if ( ++v23 < v58 )
              continue;
          }
          goto LABEL_48;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v56, v23);
        goto LABEL_48;
      }
      v26 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v19 == 4 )
        v27 = v26 >> 2;
      else
        v27 = v26 / v19;
      if ( v11 > v27 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v56, v27);
        v19 = *((_QWORD *)this + 2);
        v22 = *((_WORD *)this + 3);
        v24 = *((_BYTE *)this + 8);
        v25 = v65;
        v11 = v58;
      }
      v28 = v11;
      *(_OWORD *)Buf2 = 0LL;
      v67 = v22;
      v29 = &v16[v11 * v19];
      v68 = v24;
      v73 = v29;
      v69 = 0;
      v70 = 0;
      if ( v11 )
      {
        v30 = v16;
        Source = v16;
        while ( 1 )
        {
          v31 = *((_QWORD *)this + 4);
          v10 = &v30[(v28 >> 1) * *((_QWORD *)this + 2)];
          v32 = v10;
          if ( v68 == 1 )
          {
            v32 = v10 + 2;
            if ( (unsigned __int64)(v10 + 2) > v31 )
              goto LABEL_32;
            Buf2[0] = &v30[(v28 >> 1) * *((_QWORD *)this + 2)];
            memcpy_s(&Destination, 2uLL, v10, 2uLL);
            v69 = Destination;
          }
          else
          {
            if ( v68 != 2 )
              goto LABEL_29;
            v32 = v10 + 4;
            if ( (unsigned __int64)(v10 + 4) > v31 )
              goto LABEL_32;
            Buf2[0] = &v30[(v28 >> 1) * *((_QWORD *)this + 2)];
            memcpy_s(&v69, 4uLL, v10, 4uLL);
          }
          v30 = (char *)Source;
LABEL_29:
          LOWORD(v23) = v67;
          v70 = v67;
          if ( v67 )
            goto LABEL_30;
          v72 = v32 + 2;
          if ( (unsigned __int64)(v32 + 2) <= v31 )
          {
            memcpy_s(&v70, 2uLL, v32, 2uLL);
            v30 = (char *)Source;
            v32 = v72;
            LOWORD(v23) = v70;
LABEL_30:
            if ( (unsigned __int64)&v32[(unsigned __int16)v23] <= v31 )
            {
              Buf2[1] = v32;
              v10 = &v32[(unsigned __int16)v23];
            }
          }
LABEL_32:
          v33 = a5;
          v34 = v83;
          if ( a5 == (unsigned __int16)v23 )
          {
            v35 = memcmp_0(v83, Buf2[1], a5);
            v30 = (char *)Source;
            v36 = v35;
          }
          else
          {
            v36 = a5 - (unsigned __int16)v23;
          }
          if ( v36 > 0 )
            v28 += -1LL - (v28 >> 1);
          else
            v28 >>= 1;
          if ( v36 <= 0 )
            v10 = v30;
          v30 = v10;
          Source = v10;
          if ( !v28 )
          {
            v25 = v65;
            v29 = v73;
            goto LABEL_40;
          }
        }
      }
      v33 = a5;
      v34 = v83;
LABEL_40:
      if ( v10 >= v29 )
      {
LABEL_54:
        v41 = 0LL;
LABEL_55:
        Source = v10;
        if ( !v10 )
          return 1;
        v42 = 1;
LABEL_57:
        v43 = 0LL;
        if ( !v42 )
          goto LABEL_72;
        goto LABEL_58;
      }
      v37 = v10;
      v38 = *((_QWORD *)this + 4);
      if ( v63 == 1 )
      {
        v37 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v38 )
          goto LABEL_105;
        *(_QWORD *)&v66 = v10;
        memcpy_s(&v61, 2uLL, v10, 2uLL);
        v64 = v61;
      }
      else if ( v63 == 2 )
      {
        v37 = v10 + 4;
        if ( (unsigned __int64)(v10 + 4) > v38 )
          goto LABEL_105;
        *(_QWORD *)&v66 = v10;
        memcpy_s(&v64, 4uLL, v10, 4uLL);
      }
      v25 = v62;
      v65 = v62;
      if ( !v62 )
      {
        if ( (unsigned __int64)(v37 + 2) > v38 )
        {
          v34 = v83;
          goto LABEL_105;
        }
        memcpy_s(&v65, 2uLL, v37, 2uLL);
        v25 = v65;
        v37 += 2;
        v34 = v83;
      }
      if ( (unsigned __int64)&v37[v25] <= v38 )
      {
        *((_QWORD *)&v66 + 1) = v37;
        goto LABEL_46;
      }
LABEL_105:
      v37 = (char *)*((_QWORD *)&v66 + 1);
LABEL_46:
      if ( v33 == v25 )
        v39 = memcmp_0(v34, v37, v33);
      else
        v39 = v33 - v25;
LABEL_48:
      if ( !v39 )
      {
        if ( v63 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v62, v64 + a6);
        }
        else if ( !*((_BYTE *)this + 56) )
        {
          v40 = 0;
LABEL_52:
          *((_BYTE *)this + 56) = v40;
          return 1;
        }
        v40 = 1;
        goto LABEL_52;
      }
      goto LABEL_54;
    }
    Source = v16;
    if ( v19 )
    {
      v20 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v19 == 4 )
        v21 = v20 >> 2;
      else
        v21 = v20 / v19;
      if ( v11 > v21 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v56, v21);
        v19 = *((_QWORD *)this + 2);
        v7 = Size;
        v11 = v58;
      }
      v10 = &v16[v19 * v11];
    }
    else
    {
      v67 = *((_WORD *)this + 3);
      v68 = *((_BYTE *)this + 8);
      v69 = 0;
      v51 = 0;
      v70 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v67,
                  (unsigned __int8 **)&Source,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v51;
        }
        while ( v51 < v58 );
        v10 = (char *)Source;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v56, v51);
      v7 = Size;
      v11 = v58;
    }
    v8 = Buf1;
  }
  v42 = 0;
  Source = v13;
  v10 = v13;
LABEL_72:
  v59 = Size;
  *((_QWORD *)&v60 + 1) = Buf1;
  v58 = 1;
  *(_QWORD *)&v60 = 0LL;
  v43 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v56);
LABEL_58:
  LOWORD(v44) = *((_WORD *)this + 3);
  v45 = *((_BYTE *)this + 8);
  v76 = a6;
  v77 = a5;
  v74 = v44;
  v75 = v45;
  v78 = v41;
  v79 = v83;
  if ( (_WORD)v44 )
    v44 = (unsigned __int16)v44;
  else
    v44 = (unsigned __int16)a5 + 2LL;
  if ( v45 == 1 )
  {
    v44 += 2LL;
  }
  else if ( v45 == 2 )
  {
    v44 += 4LL;
  }
  v46 = *((_QWORD *)this + 4);
  v47 = v44 + v43;
  v48 = *((_QWORD *)this + 5);
  if ( v46 < v48 )
    v41 = v48 - v46;
  if ( v41 < v47 )
    return 0;
  memmove_s(&v10[v47], v48 - v47 - (_QWORD)v10, v10, v46 - (_QWORD)v10);
  v49 = (unsigned __int8 *)(v47 + *((_QWORD *)this + 4));
  *((_QWORD *)this + 4) = v49;
  if ( v42 )
  {
    if ( v57 )
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v56, v58 + 1);
  }
  else
  {
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v56,
      (unsigned __int8 **)&Source,
      v49);
  }
  wil::details_abi::UsageIndexProperty::Write(
    (wil::details_abi::UsageIndexProperty *)&v74,
    (unsigned __int8 **)&Source,
    *((unsigned __int8 **)this + 4));
  *((_BYTE *)this + 56) = 1;
  return 1;
}
