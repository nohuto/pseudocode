/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18025DA2C
 * Callers:
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18002C1D8 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x18025B7A0 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18025BA80 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x18025BAAC (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x18025C6E4 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x18025D89C (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WGPEAGPEAD@Z @ 0x18025E460 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WGPEAGPEAD@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        char **a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v5; // si
  unsigned __int16 *v7; // r15
  unsigned __int16 v8; // r14
  char *v10; // r9
  char *v11; // r12
  char *v12; // rcx
  __int64 v13; // r8
  char *v14; // rcx
  __int64 v15; // rax
  char *v16; // rdi
  unsigned __int16 v17; // bx
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  ULONG v20; // ebx
  unsigned __int16 v21; // r12
  unsigned __int16 v22; // cx
  const struct _EVENT_RECORD *v23; // rax
  EVENT_DESCRIPTOR v24; // xmm1
  wchar_t *v25; // rbx
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // dx
  ULONG v28; // ecx
  unsigned __int16 v29; // cx
  wchar_t *v30; // rbx
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // cx
  ULONG v33; // edx
  char *v34; // r9
  unsigned __int8 v35; // dl
  __int64 v36; // rdx
  char v37; // r8
  __int64 v38; // rcx
  unsigned __int8 v39; // di
  __int64 v40; // rbx
  unsigned __int8 v41; // di
  EVENT_PROPERTY_INFO *v42; // r14
  unsigned __int16 v43; // di
  unsigned __int16 v44; // cx
  unsigned __int16 v45; // cx
  ULONG v46; // edx
  wchar_t *v47; // r10
  wchar_t *v48; // r10
  ULONG v49; // eax
  unsigned __int8 v50; // di
  unsigned __int16 v51; // cx
  unsigned __int8 v52; // r9
  unsigned __int16 v53; // ax
  unsigned __int8 v54; // r11
  ULONG MapNameOffset; // ecx
  ULONG v56; // ecx
  USHORT CustomSchemaOffset; // dx
  PROPERTY_FLAGS Flags; // eax
  int v59; // eax
  wchar_t v60; // dx
  unsigned __int16 v61; // r15
  unsigned __int16 *v62; // r8
  wchar_t *v63; // rdi
  __int64 v64; // rbx
  wchar_t *v65; // rax
  unsigned __int16 *v66; // rax
  unsigned __int16 v67; // r8
  unsigned __int8 v68; // r10
  unsigned int v69; // edx
  __int16 v70; // ax
  PROPERTY_FLAGS v71; // eax
  ULONG v72; // eax
  bool v74; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v75; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v76; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int16 v77; // [rsp+42h] [rbp-BEh]
  unsigned __int16 v78[2]; // [rsp+44h] [rbp-BCh] BYREF
  bool v79; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v80[15]; // [rsp+49h] [rbp-B7h] BYREF
  char *String; // [rsp+58h] [rbp-A8h] BYREF
  char *v82; // [rsp+60h] [rbp-A0h]
  wchar_t *v83; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v84; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v85; // [rsp+78h] [rbp-88h]
  int v86; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v87; // [rsp+80h] [rbp-80h]
  char *v88; // [rsp+88h] [rbp-78h]
  const struct _EVENT_RECORD *v89; // [rsp+90h] [rbp-70h]
  Field v90; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int8 v91; // [rsp+A0h] [rbp-60h]
  char v92; // [rsp+A1h] [rbp-5Fh]
  unsigned __int16 v93; // [rsp+A2h] [rbp-5Eh]
  ULONG v94; // [rsp+A4h] [rbp-5Ch]
  void *Src; // [rsp+A8h] [rbp-58h]
  wchar_t v96; // [rsp+B0h] [rbp-50h]
  struct _EVENT_PROPERTY_INFO *v97; // [rsp+B8h] [rbp-48h] BYREF
  char *v98; // [rsp+C0h] [rbp-40h]
  __int64 v99; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v100; // [rsp+D0h] [rbp-30h]
  _BYTE v101[768]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  v89 = (const struct _EVENT_RECORD *)a4;
  v7 = a3;
  v87 = a3;
  v8 = a2;
  v77 = a2;
  v100 = a5;
  v10 = 0LL;
  v11 = 0LL;
  v98 = 0LL;
  if ( *((_WORD *)a4 + 42) )
  {
    v12 = a4[11];
    v13 = *((unsigned __int16 *)a4 + 42);
    do
    {
      if ( *((_WORD *)v12 + 1) == 11 )
      {
        v11 = v12;
      }
      else if ( *((_WORD *)v12 + 1) == 12 )
      {
        v10 = v12;
      }
      v12 += 16;
      --v13;
    }
    while ( v13 );
    v98 = v11;
    if ( v10 )
    {
      if ( v11 )
      {
        v14 = (char *)*((_QWORD *)v10 + 1);
        v15 = *((unsigned __int16 *)v10 + 3);
        goto LABEL_13;
      }
      return 1392LL;
    }
    if ( v11 )
      return 1392LL;
  }
  v14 = a4[12];
  v15 = *((unsigned __int16 *)a4 + 43);
LABEL_13:
  String = v14;
  v82 = &v14[v15];
  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)&String, v78) )
    return 1392LL;
  if ( v78[0] < 3u )
    return 1392LL;
  v16 = String;
  v17 = v78[0] - 2;
  if ( &String[(unsigned __int16)(v78[0] - 2)] > v82 )
    return 1392LL;
  v18 = strnlen(String, v17);
  if ( v18 >= v17 )
    return 1392LL;
  String = &v16[v18 + 1];
  if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(&String, v17 + -1 - v18) )
    return 1392LL;
  if ( v11 )
  {
    v19 = *((unsigned __int16 *)v11 + 3);
    String = (char *)*((_QWORD *)v11 + 1);
    v82 = &String[v19];
  }
  *(_DWORD *)&v80[7] = 0;
  v76 = 0;
  if ( (unsigned int)TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_(
                       (TraceLogging::MetadataReader *)&String,
                       (__int64)&v80[7],
                       (__int64)&v90,
                       (__int64)v101,
                       v80,
                       &v76) )
    return 1392LL;
  v20 = v76;
  v75 = v76;
  v21 = 24 * v76 + 112;
  *v7 = v21;
  v22 = v21;
  v79 = v21 <= v8;
  if ( v21 <= v8 )
  {
    memset_0(a1, 0, v21);
    v23 = v89;
    a1->ProviderGuid = *(GUID *)((char *)v89 + 24);
    v24 = *(EVENT_DESCRIPTOR *)((char *)v23 + 40);
    a1->Flags = 16 * *(_DWORD *)&v80[7];
    a1->EventDescriptor = v24;
    a1->PropertyCount = v20;
    a1->DecodingSource = DecodingSourceTlg;
    v22 = *v7;
  }
  v25 = (wchar_t *)((char *)a1 + v22);
  v85 = v8;
  if ( v8 < v22 )
    v26 = 0;
  else
    v26 = v8 - v22;
  TraceLogging::MetadataReader::Utf16FromUtf8(v25, v26, v78, v16);
  v27 = v78[0];
  if ( v21 <= v8 )
  {
    v28 = *v7;
    if ( v28 + v78[0] <= v8 )
      a1->ProviderNameOffset = v28;
  }
  v29 = v27 + *v7;
  v30 = (wchar_t *)((char *)v25 + v27);
  *v7 = v29;
  if ( v8 < v29 )
    v31 = 0;
  else
    v31 = v8 - v29;
  TraceLogging::MetadataReader::Utf16FromUtf8(v30, v31, v78, (char *)v90.lpVtbl);
  v32 = v78[0];
  if ( v21 <= v8 )
  {
    v33 = *v7;
    if ( v33 + v78[0] <= v8 )
      a1->EventNameOffset = v33;
  }
  *v7 += v32;
  a1->TaskNameOffset = a1->EventNameOffset;
  v83 = (wchar_t *)((char *)v30 + v32);
  if ( (v92 & 0x7F) == 0 )
  {
    if ( v21 <= v8 )
      a1->TopLevelPropertyCount = 0;
    goto LABEL_185;
  }
  v34 = String;
  v35 = 1;
  v88 = String;
LABEL_37:
  while ( 2 )
  {
    v36 = (unsigned __int8)v101[6 * v35 + 3];
    v37 = v101[6 * (unsigned __int8)v101[6 * (unsigned __int8)v101[6 * v36] + 1] + 3];
    do
    {
      v38 = 3LL * (unsigned __int8)v36;
      v35 = v101[6 * (unsigned __int8)v36 + 1];
      if ( v35 )
        goto LABEL_37;
      LOBYTE(v36) = v101[2 * v38 + 3];
    }
    while ( (_BYTE)v36 != v37 );
    v39 = v75;
LABEL_41:
    v80[0] = v39;
    v80[5] = v36;
    do
    {
      v40 = (unsigned __int8)v36;
      v99 = 3LL * (unsigned __int8)v36;
      String = &v34[*(unsigned __int16 *)&v101[6 * (unsigned __int8)v36 + 4]];
      TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)&String, &v90);
      v41 = v39 - 1;
      v75 = v41;
      v76 = v41;
      if ( v21 > v8 )
        v42 = 0LL;
      else
        v42 = &a1->EventPropertyInfoArray[v41];
      v43 = v77;
      v97 = v42;
      if ( v77 < *v7 )
        v44 = 0;
      else
        v44 = v77 - *v7;
      TraceLogging::MetadataReader::Utf16FromUtf8(v83, v44, (unsigned __int16 *)&v80[7], (char *)v90.lpVtbl);
      v45 = *(_WORD *)&v80[7];
      if ( v21 <= v43 )
      {
        v46 = *v7;
        if ( v46 + *(unsigned __int16 *)&v80[7] <= v43 )
          v42->NameOffset = v46;
      }
      v47 = v83;
      *v7 += v45;
      v48 = (wchar_t *)((char *)v47 + v45);
      v83 = v48;
      v84 = (unsigned __int8 *)v48;
      if ( v42 )
      {
        v49 = v94;
        if ( v94 )
        {
          v42->Flags |= 0x40u;
          v42->Reserved = v49;
        }
      }
      v50 = v91;
      v51 = v93;
      v52 = v91 & 0x60;
      v80[3] = v91;
      v80[1] = v91 & 0x60;
      v78[0] = v93;
      if ( (v91 & 0x60) == 0x20 && !v93 )
      {
        v39 = v75;
        if ( !v42 )
        {
LABEL_59:
          v8 = v77;
          goto LABEL_60;
        }
        *(_DWORD *)&v42->nonStructType.InType = 0;
        v53 = 1;
LABEL_58:
        v42->count = v53;
        goto LABEL_59;
      }
      v54 = v91 & 0x1F;
      v80[2] = v91 & 0x1F;
      if ( (v91 & 0x1F) == 0x18 )
      {
        if ( v52 != 96 )
        {
          if ( v42 )
          {
            if ( v101[6 * v40 + 1] )
            {
              CustomSchemaOffset = a1->EventPropertyInfoArray[v40].customSchemaType.CustomSchemaOffset;
              MapNameOffset = a1->EventPropertyInfoArray[v40].nonStructType.MapNameOffset;
              a1->EventPropertyInfoArray[v40].nonStructType.MapNameOffset = 0;
              v56 = MapNameOffset >> 8;
              CustomSchemaOffset = (unsigned __int8)CustomSchemaOffset;
            }
            else
            {
              LOWORD(v56) = 0;
              CustomSchemaOffset = 0;
            }
            v42->nonStructType.InType = CustomSchemaOffset;
            v42->nonStructType.OutType = v56;
            v51 = v78[0];
            v42->length = 0;
          }
          if ( (v50 & 0x40) == 0 )
          {
            v39 = v75;
            if ( !v42 )
              goto LABEL_59;
            Flags = v42->Flags;
            if ( v52 == 32 )
            {
              v59 = Flags | 0x21;
            }
            else
            {
              v51 = 1;
              v59 = Flags | 1;
            }
            v42->Flags = v59;
            goto LABEL_78;
          }
          if ( v42 )
          {
            v42->Flags |= 5u;
            v42->count = v75 - 1;
          }
          v74 = 0;
          goto LABEL_83;
        }
LABEL_85:
        v60 = v96;
        v80[4] = 1;
        LOWORD(v86) = 14;
        v61 = v96 + 4;
        if ( v42 )
        {
          v62 = v87;
          if ( v61 + (unsigned int)*v87 <= v85 )
          {
            v42->Flags |= 0x80u;
            v63 = v48 + 2;
            v42->nonStructType.MapNameOffset = *v62;
            v64 = v60;
            *v48 = v54;
            v48[1] = v60;
            memcpy_0(v48 + 2, Src, v60);
            v52 = v80[1];
            v65 = (wchar_t *)((char *)v63 + v64);
            v50 = v80[3];
            v54 = v80[2];
            v83 = v65;
            v84 = (unsigned __int8 *)v65;
          }
        }
        v66 = v87;
        v67 = v86;
        v68 = v80[4];
        *v87 += v61;
        v7 = v66;
        goto LABEL_98;
      }
      if ( v52 == 96 )
        goto LABEL_85;
      v67 = v54;
      v68 = 0;
      if ( v54 )
      {
        switch ( v54 )
        {
          case 0xEu:
            if ( v52 )
              return 1392LL;
            v68 = 1;
            break;
          case 0x16u:
            v67 = 300;
            break;
          case 0x17u:
            v67 = 301;
            break;
        }
      }
      else if ( v52 )
      {
        return 1392LL;
      }
LABEL_98:
      v69 = v92 & 0x7F;
      if ( (unsigned __int16)v69 < 0x20u )
      {
        if ( v69 > 8 )
        {
          switch ( v69 )
          {
            case 9u:
              LOWORD(v69) = 24;
              goto LABEL_139;
            case 0xAu:
              LOWORD(v69) = 25;
              goto LABEL_139;
            case 0xBu:
              LOWORD(v69) = 28;
              goto LABEL_139;
            case 0xCu:
              LOWORD(v69) = 34;
              goto LABEL_139;
            case 0xDu:
              LOWORD(v69) = 30;
              goto LABEL_139;
            case 0xEu:
              LOWORD(v69) = 31;
              goto LABEL_139;
            case 0xFu:
              LOWORD(v69) = 32;
              goto LABEL_139;
          }
LABEL_131:
          LOWORD(v69) = 0;
          goto LABEL_139;
        }
        switch ( v69 )
        {
          case 8u:
            LOWORD(v69) = 23;
            break;
          case 1u:
            LOWORD(v69) = 301;
            break;
          case 2u:
            LOWORD(v69) = 1;
            break;
          case 3u:
            LOWORD(v69) = 13;
            break;
          case 4u:
            switch ( v67 )
            {
              case 4u:
                LOWORD(v69) = 16;
                break;
              case 6u:
                LOWORD(v69) = 17;
                break;
              case 8u:
                LOWORD(v69) = 18;
                break;
              case 0xAu:
                LOWORD(v69) = 19;
                break;
              default:
                LOWORD(v69) = 15;
                break;
            }
            break;
          case 5u:
            LOWORD(v69) = 20;
            break;
          case 6u:
            LOWORD(v69) = 21;
            break;
          case 7u:
            LOWORD(v69) = 22;
            break;
          default:
            goto LABEL_131;
        }
      }
LABEL_139:
      if ( !v42 || v68 )
        goto LABEL_152;
      if ( v67 > 0xCu )
      {
        if ( v67 != 13 )
        {
          switch ( v67 )
          {
            case 0xEu:
              goto LABEL_174;
            case 0xFu:
              goto LABEL_173;
            case 0x10u:
              if ( (*((_BYTE *)v89 + 4) & 0x20) != 0 )
                v70 = 4;
              else
                v70 = 8;
LABEL_159:
              v42->length = v70;
LABEL_152:
              v51 = 1;
              goto LABEL_153;
            case 0x11u:
              goto LABEL_169;
            case 0x12u:
LABEL_173:
              v70 = 16;
              goto LABEL_159;
          }
          if ( v67 != 20 )
          {
            v51 = 1;
            if ( v67 == 21 )
              v42->length = 8;
            goto LABEL_153;
          }
        }
      }
      else
      {
        switch ( v67 )
        {
          case 0xCu:
            goto LABEL_169;
          case 3u:
          case 4u:
LABEL_174:
            v51 = 1;
            v42->length = 1;
            goto LABEL_153;
          case 5u:
          case 6u:
            v70 = 2;
            goto LABEL_159;
        }
        if ( v67 != 7 && v67 != 8 )
        {
          if ( v67 == 9 || v67 == 10 )
          {
LABEL_169:
            v42->length = 8;
            goto LABEL_152;
          }
          if ( v67 != 11 )
            goto LABEL_152;
        }
      }
      v42->length = 4;
      v51 = 1;
LABEL_153:
      if ( (v50 & 0x40) == 0 && v54 != 14 )
      {
        v39 = v75;
        if ( !v42 )
          goto LABEL_59;
        v42->nonStructType.InType = v67;
        v42->nonStructType.OutType = v69;
        if ( v52 )
        {
          v42->Flags |= 0x20u;
          v53 = v78[0];
          goto LABEL_58;
        }
LABEL_78:
        v42->count = v51;
        goto LABEL_59;
      }
      if ( v42 )
      {
        v42->nonStructType.InType = v67;
        v42->nonStructType.OutType = v69;
        v71 = v42->Flags;
        if ( v68 )
        {
          v42->Flags = v71 | 2;
          v42->count = 1;
          v42->length = v75 - 1;
        }
        else
        {
          v42->Flags = v71 | 4;
          v42->count = v75 - 1;
        }
      }
      v74 = v68;
LABEL_83:
      v8 = v77;
      TraceLogging::MetadataReader::AddImpliedProperty(&v90, &v97, (wchar_t **)&v84, &v76, v7, v77, v79, v74);
      v39 = v76;
      v83 = (wchar_t *)v84;
      v75 = v76;
LABEL_60:
      v34 = v88;
      LOBYTE(v36) = v101[2 * v99 + 3];
    }
    while ( (_BYTE)v36 != v80[5] );
    if ( v21 <= v8 )
      a1->EventPropertyInfoArray[(unsigned __int8)v101[6 * (unsigned __int8)v36]].nonStructType.MapNameOffset = v39 | ((v80[0] - v39) << 8);
    v35 = v101[6 * (unsigned __int8)v36];
    if ( v35 )
    {
      if ( v35 != v101[6 * (unsigned __int8)v101[6 * v35] + 1] )
        continue;
      LOBYTE(v36) = v101[6 * v35 + 3];
      goto LABEL_41;
    }
    break;
  }
  if ( v21 <= v8 )
  {
    v72 = a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    a1->TopLevelPropertyCount = (unsigned __int16)v72;
  }
LABEL_185:
  if ( !v98 )
    v5 = (_WORD)v82 - *((_WORD *)v89 + 48);
  *v100 = v5;
  return v8 < *v7 ? 0x7A : 0;
}
