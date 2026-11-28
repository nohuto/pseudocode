/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180040FF8
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180040004 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18004156C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180041DFC (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180041ED8 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x180041FB0 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180041FD8 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18014E980 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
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
  char v7; // di
  unsigned __int8 *v9; // rbx
  unsigned int v10; // r12d
  unsigned __int64 v11; // r13
  unsigned __int8 *v12; // r15
  unsigned __int16 v13; // ax
  unsigned __int8 *v14; // r14
  unsigned __int16 v15; // r13
  int v16; // ecx
  unsigned __int64 v17; // r13
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // r8
  char v20; // r9
  unsigned __int64 v21; // r10
  unsigned __int8 *v22; // rdx
  unsigned __int16 v23; // r15
  size_t v24; // r13
  unsigned __int8 *v25; // rax
  unsigned __int64 v26; // r12
  unsigned __int8 *v27; // r13
  char *v28; // r14
  int v29; // ecx
  unsigned __int8 *v30; // r14
  unsigned __int64 v31; // r15
  unsigned __int8 *v32; // rdx
  unsigned __int16 v33; // r14
  unsigned __int8 *v34; // rax
  bool v35; // zf
  __int64 v36; // rcx
  char v37; // r15
  __int64 v38; // rax
  char v39; // dl
  __int64 v40; // r14
  unsigned __int8 *v41; // r8
  unsigned __int64 v42; // r14
  unsigned __int8 *v43; // r15
  int *p_Source; // r8
  rsize_t v45; // r9
  rsize_t v46; // rdx
  unsigned __int64 v48; // rcx
  unsigned int v49; // r14d
  unsigned int v50; // r15d
  unsigned __int8 *v51; // r8
  unsigned __int8 *v52; // [rsp+28h] [rbp-99h] BYREF
  __int64 v53; // [rsp+30h] [rbp-91h]
  void *v54; // [rsp+38h] [rbp-89h]
  size_t Size; // [rsp+40h] [rbp-81h]
  void *Buf1; // [rsp+48h] [rbp-79h]
  unsigned __int8 *v57; // [rsp+50h] [rbp-71h] BYREF
  unsigned __int16 v58[2]; // [rsp+58h] [rbp-69h] BYREF
  _WORD Destination[2]; // [rsp+5Ch] [rbp-65h] BYREF
  unsigned __int16 v60; // [rsp+60h] [rbp-61h] BYREF
  char v61; // [rsp+62h] [rbp-5Fh]
  unsigned int v62; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned __int16 v63; // [rsp+68h] [rbp-59h] BYREF
  __int128 v64; // [rsp+70h] [rbp-51h]
  unsigned __int16 v65; // [rsp+80h] [rbp-41h] BYREF
  char v66; // [rsp+82h] [rbp-3Fh]
  int v67; // [rsp+84h] [rbp-3Dh] BYREF
  unsigned __int16 v68; // [rsp+88h] [rbp-39h] BYREF
  __int128 v69; // [rsp+90h] [rbp-31h]
  unsigned __int16 v70; // [rsp+A0h] [rbp-21h] BYREF
  char v71; // [rsp+A2h] [rbp-1Fh]
  int v72; // [rsp+A4h] [rbp-1Dh] BYREF
  unsigned __int16 v73; // [rsp+A8h] [rbp-19h] BYREF
  void *Buf2[2]; // [rsp+B0h] [rbp-11h]
  __int16 v75; // [rsp+C0h] [rbp-1h]
  char v76; // [rsp+C2h] [rbp+1h]
  int Source; // [rsp+C4h] [rbp+3h] BYREF
  unsigned __int16 v78; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v79; // [rsp+D0h] [rbp+Fh]
  void *v80; // [rsp+D8h] [rbp+17h]

  v6 = *((_QWORD *)this + 3);
  v7 = 0;
  v54 = a4;
  Size = a3;
  Buf1 = a2;
  LODWORD(v53) = a6;
  if ( v6 )
  {
    v60 = *((_WORD *)this + 1);
    v9 = (unsigned __int8 *)(v6 + 10);
    v10 = 0;
    v61 = *((_BYTE *)this + 4);
    v62 = 0;
    v63 = 0;
    v64 = 0LL;
    while ( 1 )
    {
      v11 = *((_QWORD *)this + 4);
      v52 = v9;
      v57 = v9;
      if ( v61 == 1 )
      {
        v12 = v9 + 2;
        if ( (unsigned __int64)(v9 + 2) > v11 )
          goto LABEL_45;
        *(_QWORD *)&v64 = v9;
        memcpy_s(Destination, 2uLL, v9, 2uLL);
        v10 = Destination[0];
        v62 = Destination[0];
      }
      else
      {
        v12 = v9;
        if ( v61 == 2 )
        {
          v12 = v9 + 4;
          if ( (unsigned __int64)(v9 + 4) > v11 )
            goto LABEL_45;
          *(_QWORD *)&v64 = v9;
          memcpy_s(&v62, 4uLL, v9, 4uLL);
          v10 = v62;
        }
      }
      v13 = v60;
      v63 = v60;
      if ( !v60 )
      {
        if ( (unsigned __int64)(v12 + 2) > v11 )
        {
LABEL_45:
          v15 = Size;
          *((_QWORD *)this + 4) = v9;
          goto LABEL_46;
        }
        memcpy_s(&v63, 2uLL, v12, 2uLL);
        v13 = v63;
        v12 += 2;
        v10 = v62;
      }
      v14 = &v12[v13];
      if ( (unsigned __int64)v14 > v11 )
        goto LABEL_45;
      v15 = Size;
      v9 = &v12[v13];
      *((_QWORD *)&v64 + 1) = v12;
      if ( Size == v13 )
        v16 = memcmp_0(Buf1, v12, Size);
      else
        v16 = Size - v13;
      if ( v16 < 0 )
      {
        v9 = v52;
        v57 = v52;
LABEL_46:
        *((_QWORD *)&v64 + 1) = Buf1;
        v62 = 1;
        v63 = v15;
        *(_QWORD *)&v64 = 0LL;
        if ( v60 )
          v36 = v60;
        else
          v36 = v15 + 2LL;
        if ( v61 == 1 )
        {
          v36 += 2LL;
        }
        else if ( v61 == 2 )
        {
          v36 += 4LL;
        }
        v33 = a5;
        v37 = 0;
        goto LABEL_51;
      }
      v17 = *((_QWORD *)this + 2);
      if ( !v16 )
        break;
      v57 = v14;
      if ( v17 )
      {
        v48 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v17;
        if ( v10 > v48 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v48);
          v17 = *((_QWORD *)this + 2);
          v10 = v62;
        }
        v9 = &v14[v17 * v10];
      }
      else
      {
        v70 = *((_WORD *)this + 3);
        v49 = 0;
        v71 = *((_BYTE *)this + 8);
        v72 = 0;
        v73 = 0;
        *(_OWORD *)Buf2 = 0LL;
        if ( v10 )
        {
          do
          {
            if ( !wil::details_abi::UsageIndexProperty::Read(
                    (wil::details_abi::UsageIndexProperty *)&v70,
                    &v57,
                    *((unsigned __int8 **)this + 4)) )
              break;
            ++v49;
          }
          while ( v49 < v62 );
          v9 = v57;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v49);
        v10 = v62;
      }
    }
    v57 = (unsigned __int8 *)-1LL;
    v18 = 0;
    v19 = *((_WORD *)this + 3);
    v20 = *((_BYTE *)this + 8);
    v65 = v19;
    v66 = v20;
    v67 = 0;
    v68 = 0;
    v69 = 0LL;
    if ( v17 )
    {
      v21 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v17;
      if ( v10 > v21 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v21);
        v19 = *((_WORD *)this + 3);
        v20 = *((_BYTE *)this + 8);
        v18 = v68;
        v17 = *((_QWORD *)this + 2);
        v10 = v62;
      }
      v22 = (unsigned __int8 *)v10;
      *(_OWORD *)Buf2 = 0LL;
      v57 = (unsigned __int8 *)v10;
      v23 = 0;
      v24 = (size_t)&v14[v10 * v17];
      v70 = v19;
      Size = v24;
      v71 = v20;
      v72 = 0;
      v73 = 0;
      if ( v10 )
      {
        v25 = v14;
        v52 = v14;
        while ( 1 )
        {
          v26 = *((_QWORD *)this + 4);
          v27 = (unsigned __int8 *)((unsigned __int64)v22 >> 1);
          v9 = &v25[((unsigned __int64)v22 >> 1) * *((_QWORD *)this + 2)];
          v28 = (char *)v9;
          if ( v71 == 1 )
          {
            v28 = (char *)(v9 + 2);
            if ( (unsigned __int64)(v9 + 2) > v26 )
              goto LABEL_22;
            Buf2[0] = &v25[((unsigned __int64)v22 >> 1) * *((_QWORD *)this + 2)];
            memcpy_s(Destination, 2uLL, v9, 2uLL);
            v72 = Destination[0];
          }
          else if ( v71 == 2 )
          {
            v28 = (char *)(v9 + 4);
            if ( (unsigned __int64)(v9 + 4) > v26 )
              goto LABEL_22;
            Buf2[0] = &v25[((unsigned __int64)v22 >> 1) * *((_QWORD *)this + 2)];
            memcpy_s(&v72, 4uLL, v9, 4uLL);
          }
          v23 = v70;
          v73 = v70;
          if ( v70 )
            goto LABEL_20;
          Buf1 = v28 + 2;
          if ( (unsigned __int64)(v28 + 2) <= v26 )
          {
            memcpy_s(&v73, 2uLL, v28, 2uLL);
            v28 = (char *)Buf1;
            v23 = v73;
LABEL_20:
            if ( (unsigned __int64)&v28[v23] <= v26 )
            {
              Buf2[1] = v28;
              v9 = (unsigned __int8 *)&v28[v23];
            }
          }
LABEL_22:
          if ( a5 == v23 )
            v29 = memcmp_0(v54, Buf2[1], a5);
          else
            v29 = a5 - v23;
          if ( v29 <= 0 )
            v22 = v27;
          else
            v22 = &v57[-1LL - (_QWORD)v27];
          v57 = v22;
          if ( v29 <= 0 )
            v9 = v52;
          v52 = v9;
          v25 = v9;
          if ( !v22 )
          {
            v18 = v68;
            v24 = Size;
            break;
          }
        }
      }
      if ( (unsigned __int64)v9 >= v24 )
      {
        v33 = a5;
      }
      else
      {
        v30 = v9;
        v31 = *((_QWORD *)this + 4);
        if ( v66 == 1 )
        {
          v30 = v9 + 2;
          if ( (unsigned __int64)(v9 + 2) > v31 )
            goto LABEL_105;
          *(_QWORD *)&v69 = v9;
          memcpy_s(v58, 2uLL, v9, 2uLL);
          v67 = v58[0];
LABEL_33:
          v18 = v65;
          v68 = v65;
          if ( !v65 )
          {
            if ( (unsigned __int64)(v30 + 2) > v31 )
              goto LABEL_105;
            memcpy_s(&v68, 2uLL, v30, 2uLL);
            v18 = v68;
            v30 += 2;
          }
          v32 = (unsigned __int8 *)*((_QWORD *)&v69 + 1);
          if ( (unsigned __int64)&v30[v18] <= v31 )
            v32 = v30;
          *((_QWORD *)&v69 + 1) = v32;
        }
        else
        {
          if ( v66 != 2 )
            goto LABEL_33;
          v30 = v9 + 4;
          if ( (unsigned __int64)(v9 + 4) <= v31 )
          {
            *(_QWORD *)&v69 = v9;
            memcpy_s(&v67, 4uLL, v9, 4uLL);
            goto LABEL_33;
          }
LABEL_105:
          v32 = (unsigned __int8 *)*((_QWORD *)&v69 + 1);
        }
        v33 = a5;
        if ( a5 == v18 )
          LODWORD(v34) = memcmp_0(v54, v32, a5);
        else
          LODWORD(v34) = a5 - v18;
LABEL_39:
        v35 = (_DWORD)v34 == 0;
LABEL_40:
        if ( v35 )
        {
          if ( v66 )
          {
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v65, v67 + v53);
          }
          else if ( !*((_BYTE *)this + 56) )
          {
            goto LABEL_43;
          }
          v7 = 1;
LABEL_43:
          *((_BYTE *)this + 56) = v7;
          return 1;
        }
      }
    }
    else
    {
      v33 = a5;
      v50 = 0;
      if ( v10 )
      {
        while ( 1 )
        {
          v51 = (unsigned __int8 *)*((_QWORD *)this + 4);
          v52 = v9;
          if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v65, &v52, v51) )
            break;
          LODWORD(v34) = wil::details_abi::UsageIndexProperty::Compare(
                           (wil::details_abi::UsageIndexProperty *)&v65,
                           v54,
                           a5);
          v57 = v34;
          v35 = (_DWORD)v34 == 0;
          if ( (int)v34 <= 0 )
            goto LABEL_40;
          v9 = v52;
          if ( ++v50 >= v62 )
            goto LABEL_39;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v50);
        LODWORD(v34) = (_DWORD)v57;
        goto LABEL_39;
      }
    }
    v57 = v9;
    if ( !v9 )
      return 1;
    v37 = 1;
    v36 = 0LL;
LABEL_51:
    LOWORD(v38) = *((_WORD *)this + 3);
    v39 = *((_BYTE *)this + 8);
    Source = v53;
    v80 = v54;
    v75 = v38;
    v76 = v39;
    v78 = v33;
    v79 = 0LL;
    v38 = (_WORD)v38 ? (unsigned __int16)v38 : v33 + 2LL;
    if ( v39 == 1 )
    {
      v38 += 2LL;
    }
    else if ( v39 == 2 )
    {
      v38 += 4LL;
    }
    v40 = v38 + v36;
    if ( ((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) & (unsigned __int64)-(__int64)(*((_QWORD *)this + 4) < *((_QWORD *)this + 5))) >= v38 + v36 )
    {
      memmove_s(&v9[v40], *((_QWORD *)this + 5) - v40 - (_QWORD)v9, v9, *((_QWORD *)this + 4) - (_QWORD)v9);
      v41 = (unsigned __int8 *)(v40 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v41;
      if ( v37 )
      {
        wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v60, 1u);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v60, &v57, v41);
        v9 = v57;
      }
      v42 = *((_QWORD *)this + 4);
      if ( v76 == 1 )
      {
        v43 = v9 + 2;
        if ( (unsigned __int64)(v9 + 2) > v42 )
          goto LABEL_67;
        p_Source = (int *)Destination;
        Destination[0] = Source;
        v45 = 2LL;
        v46 = 2LL;
      }
      else
      {
        if ( v76 != 2 )
        {
LABEL_64:
          if ( v75 )
            goto LABEL_65;
          if ( (unsigned __int64)(v9 + 2) <= v42 )
          {
            memcpy_s(v9, v42 - (_QWORD)v9, &v78, 2uLL);
            v9 += 2;
LABEL_65:
            if ( (unsigned __int64)&v9[v78] <= v42 )
              memcpy_s(v9, v42 - (_QWORD)v9, v80, v78);
          }
LABEL_67:
          *((_BYTE *)this + 56) = 1;
          return 1;
        }
        v43 = v9 + 4;
        if ( (unsigned __int64)(v9 + 4) > v42 )
          goto LABEL_67;
        p_Source = &Source;
        v45 = 4LL;
        v46 = 4LL;
      }
      memcpy_s(v9, v46, p_Source, v45);
      v9 = v43;
      goto LABEL_64;
    }
  }
  return 0;
}
