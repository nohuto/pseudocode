/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1802862C4
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1802852B8 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAIG_N5@Z @ 0x1800228D0 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z @ 0x1800229CC (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z.c)
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1802840A8 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18028438C (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1802843B8 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180286134 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        char **a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v5; // si
  unsigned int v8; // r12d
  char *v9; // r8
  char *v10; // r14
  char *v11; // rcx
  __int64 v12; // r9
  char *v13; // rcx
  __int64 v14; // rax
  char *v15; // rdi
  unsigned __int16 v16; // bx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  ULONG v19; // ebx
  ULONG v20; // r15d
  char v21; // r14
  const struct _EVENT_RECORD *v22; // rax
  EVENT_DESCRIPTOR v23; // xmm1
  unsigned int v24; // edx
  char *v25; // rbx
  __int64 v26; // rcx
  ULONG v27; // r15d
  wchar_t *v28; // rbx
  unsigned int v29; // edx
  __int64 v30; // rcx
  ULONG EventNameOffset; // eax
  unsigned int v32; // r15d
  bool v33; // zf
  char *v34; // r9
  unsigned __int8 v35; // dl
  __int64 v36; // rdx
  char v37; // r8
  __int64 v38; // rcx
  unsigned __int8 v39; // di
  __int64 v40; // rbx
  unsigned __int8 v41; // di
  EVENT_PROPERTY_INFO *v42; // r14
  unsigned int v43; // edx
  __int64 v44; // rcx
  wchar_t *v45; // r10
  ULONG v46; // eax
  char v47; // di
  USHORT v48; // cx
  char v49; // r9
  __int16 v50; // ax
  unsigned __int8 v51; // r11
  ULONG MapNameOffset; // ecx
  ULONG v53; // ecx
  USHORT CustomSchemaOffset; // dx
  PROPERTY_FLAGS Flags; // eax
  wchar_t v56; // cx
  int v57; // r12d
  wchar_t *v58; // rdi
  void *v59; // rdx
  __int64 v60; // rbx
  wchar_t *v61; // rax
  unsigned __int16 v62; // r8
  char v63; // r10
  unsigned int v64; // edx
  __int16 v65; // ax
  __int16 v66; // ax
  PROPERTY_FLAGS v67; // eax
  ULONG v68; // eax
  bool v69; // cf
  unsigned int v71; // [rsp+28h] [rbp-D8h]
  bool v72; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v73; // [rsp+40h] [rbp-C0h]
  bool v74; // [rsp+41h] [rbp-BFh]
  unsigned __int8 v75[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v76; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int8 v77; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v78; // [rsp+4Ch] [rbp-B4h] BYREF
  char v79; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v80; // [rsp+51h] [rbp-AFh]
  char v81; // [rsp+52h] [rbp-AEh]
  char v82; // [rsp+53h] [rbp-ADh]
  char v83; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v84; // [rsp+56h] [rbp-AAh]
  char *String; // [rsp+58h] [rbp-A8h] BYREF
  char *v86; // [rsp+60h] [rbp-A0h]
  wchar_t *v87; // [rsp+68h] [rbp-98h]
  unsigned int v88; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v89; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v90; // [rsp+80h] [rbp-80h] BYREF
  int v91; // [rsp+84h] [rbp-7Ch]
  char *v92; // [rsp+88h] [rbp-78h]
  const struct _EVENT_RECORD *v93; // [rsp+90h] [rbp-70h]
  Field v94; // [rsp+98h] [rbp-68h] BYREF
  char v95; // [rsp+A0h] [rbp-60h]
  char v96; // [rsp+A1h] [rbp-5Fh]
  __int16 v97; // [rsp+A2h] [rbp-5Eh]
  ULONG v98; // [rsp+A4h] [rbp-5Ch]
  void *Src; // [rsp+A8h] [rbp-58h]
  wchar_t v100; // [rsp+B0h] [rbp-50h]
  struct _EVENT_PROPERTY_INFO *v101; // [rsp+B8h] [rbp-48h] BYREF
  char *v102; // [rsp+C0h] [rbp-40h]
  __int64 v103; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v104; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v105; // [rsp+D8h] [rbp-28h]
  _BYTE v106[768]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  v105 = a3;
  *a3 = 0;
  v93 = (const struct _EVENT_RECORD *)a4;
  LOWORD(v8) = a2;
  v84 = a2;
  v104 = a5;
  *a5 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v102 = 0LL;
  if ( *((_WORD *)a4 + 42) )
  {
    v11 = a4[11];
    v12 = *((unsigned __int16 *)a4 + 42);
    do
    {
      if ( *((_WORD *)v11 + 1) == 11 )
      {
        v10 = v11;
      }
      else if ( *((_WORD *)v11 + 1) == 12 )
      {
        v9 = v11;
      }
      v11 += 16;
      --v12;
    }
    while ( v12 );
    v102 = v10;
    if ( v9 )
    {
      if ( !v10 )
        return 1392LL;
      v13 = (char *)*((_QWORD *)v9 + 1);
      v14 = *((unsigned __int16 *)v9 + 3);
      goto LABEL_13;
    }
    if ( v10 )
      return 1392LL;
  }
  v13 = a4[12];
  v14 = *((unsigned __int16 *)a4 + 43);
LABEL_13:
  String = v13;
  v86 = &v13[v14];
  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)&String, &v78) )
    return 1392LL;
  if ( (unsigned __int16)v78 < 3u )
    return 1392LL;
  v15 = String;
  v16 = v78 - 2;
  if ( &String[(unsigned __int16)(v78 - 2)] > v86 )
    return 1392LL;
  v17 = strnlen(String, v16);
  if ( v17 >= v16 )
    return 1392LL;
  String = &v15[v17 + 1];
  if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(&String, v16 + -1 - v17) )
    return 1392LL;
  if ( v10 )
  {
    v18 = *((unsigned __int16 *)v10 + 3);
    String = (char *)*((_QWORD *)v10 + 1);
    v86 = &String[v18];
  }
  v76 = 0;
  v75[0] = 0;
  if ( (unsigned int)TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_(
                       (TraceLogging::MetadataReader *)&String,
                       (__int64)&v76,
                       (__int64)&v94,
                       (__int64)v106,
                       &v77,
                       v75) )
    return 1392LL;
  v8 = (unsigned __int16)v8;
  v19 = v75[0];
  v73 = v75[0];
  v88 = v8;
  v20 = 24 * v75[0] + 112;
  if ( v20 > (unsigned __int16)v8 )
  {
    v21 = 0;
    v74 = 0;
  }
  else
  {
    v21 = 1;
    v74 = 1;
    memset_0(a1, 0, v20);
    v22 = v93;
    a1->ProviderGuid = *(GUID *)((char *)v93 + 24);
    v23 = *(EVENT_DESCRIPTOR *)((char *)v22 + 40);
    a1->Flags = 16 * v76;
    a1->EventDescriptor = v23;
    a1->PropertyCount = v19;
    a1->DecodingSource = DecodingSourceTlg;
  }
  v24 = (unsigned __int16)v8 - v20;
  v25 = (char *)a1 + v20;
  if ( (unsigned __int16)v8 < v20 )
    v24 = 0;
  TraceLogging::MetadataReader::Utf16FromUtf8((wchar_t *)((char *)a1 + v20), v24, &v76, v15);
  v26 = v76;
  if ( v21 && v76 + v20 <= (unsigned __int16)v8 )
    a1->ProviderNameOffset = v20;
  v27 = v26 + v20;
  v28 = (wchar_t *)&v25[v26];
  v29 = (unsigned __int16)v8 - v27;
  if ( (unsigned __int16)v8 < v27 )
    v29 = 0;
  TraceLogging::MetadataReader::Utf16FromUtf8(v28, v29, &v76, (char *)v94.lpVtbl);
  v30 = v76;
  if ( v21 && v76 + v27 <= (unsigned __int16)v8 )
    a1->EventNameOffset = v27;
  EventNameOffset = a1->EventNameOffset;
  v32 = v30 + v27;
  v87 = (wchar_t *)((char *)v28 + v30);
  v33 = (v96 & 0x7F) == 0;
  a1->TaskNameOffset = EventNameOffset;
  if ( v33 )
  {
    if ( v21 )
      a1->TopLevelPropertyCount = 0;
    goto LABEL_183;
  }
  v34 = String;
  v35 = 1;
  v92 = String;
LABEL_36:
  while ( 2 )
  {
    v36 = (unsigned __int8)v106[6 * v35 + 3];
    v37 = v106[6 * (unsigned __int8)v106[6 * (unsigned __int8)v106[6 * v36] + 1] + 3];
    do
    {
      v38 = 3LL * (unsigned __int8)v36;
      v35 = v106[6 * (unsigned __int8)v36 + 1];
      if ( v35 )
        goto LABEL_36;
      LOBYTE(v36) = v106[2 * v38 + 3];
    }
    while ( (_BYTE)v36 != v37 );
    v39 = v73;
LABEL_40:
    v77 = v39;
    v83 = v36;
    do
    {
      v40 = (unsigned __int8)v36;
      v103 = 3LL * (unsigned __int8)v36;
      String = &v34[*(unsigned __int16 *)&v106[6 * (unsigned __int8)v36 + 4]];
      TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)&String, &v94);
      v41 = v39 - 1;
      v73 = v41;
      v75[0] = v41;
      if ( v21 )
        v42 = &a1->EventPropertyInfoArray[v41];
      else
        v42 = 0LL;
      v101 = v42;
      if ( v8 < v32 )
        v43 = 0;
      else
        v43 = v8 - v32;
      TraceLogging::MetadataReader::Utf16FromUtf8(v87, v43, &v90, (char *)v94.lpVtbl);
      v44 = v90;
      if ( v74 && v90 + v32 <= v8 )
        v42->NameOffset = v32;
      v32 += v44;
      v45 = (wchar_t *)((char *)v87 + v44);
      v76 = v32;
      v87 = v45;
      v89 = (unsigned __int8 *)v45;
      if ( v42 )
      {
        v46 = v98;
        if ( v98 )
        {
          v42->Flags |= 0x40u;
          v42->Reserved = v46;
        }
      }
      v47 = v95;
      v48 = v97;
      v49 = v95 & 0x60;
      v81 = v95;
      v79 = v95 & 0x60;
      v78 = v97;
      if ( (v95 & 0x60) == 0x20 && !v97 )
      {
        v39 = v73;
        if ( !v42 )
        {
LABEL_58:
          v21 = v74;
          goto LABEL_59;
        }
        *(_DWORD *)&v42->nonStructType.InType = 0;
        v50 = 1;
LABEL_57:
        v42->count = v50;
        goto LABEL_58;
      }
      v51 = v95 & 0x1F;
      v80 = v95 & 0x1F;
      if ( (v95 & 0x1F) == 0x18 )
      {
        if ( v49 != 96 )
        {
          if ( v42 )
          {
            if ( v106[6 * v40 + 1] )
            {
              CustomSchemaOffset = a1->EventPropertyInfoArray[v40].customSchemaType.CustomSchemaOffset;
              MapNameOffset = a1->EventPropertyInfoArray[v40].nonStructType.MapNameOffset;
              a1->EventPropertyInfoArray[v40].nonStructType.MapNameOffset = 0;
              v53 = MapNameOffset >> 8;
              CustomSchemaOffset = (unsigned __int8)CustomSchemaOffset;
            }
            else
            {
              LOWORD(v53) = 0;
              CustomSchemaOffset = 0;
            }
            v42->nonStructType.InType = CustomSchemaOffset;
            v42->nonStructType.OutType = v53;
            v48 = v78;
            v42->length = 0;
          }
          if ( (v47 & 0x40) == 0 )
          {
            v39 = v73;
            if ( !v42 )
              goto LABEL_58;
            Flags = v42->Flags;
            if ( v49 == 32 )
            {
              v42->Flags = Flags | 0x21;
              v42->count = v48;
              goto LABEL_58;
            }
            v42->Flags = Flags | 1;
            goto LABEL_77;
          }
          if ( v42 )
          {
            v42->Flags |= 5u;
            v42->count = v73 - 1;
          }
          v72 = 0;
          goto LABEL_81;
        }
LABEL_83:
        v56 = v100;
        v82 = 1;
        LOWORD(v91) = 14;
        v57 = v100 + 4;
        if ( v42 && v57 + v32 <= v88 )
        {
          v42->Flags |= 0x80u;
          v58 = v45 + 2;
          v59 = Src;
          v42->nonStructType.MapNameOffset = v32;
          v60 = v56;
          *v45 = v51;
          v45[1] = v56;
          memcpy_0(v45 + 2, v59, v56);
          v49 = v79;
          v61 = (wchar_t *)((char *)v58 + v60);
          v51 = v80;
          v47 = v81;
          v87 = v61;
          v89 = (unsigned __int8 *)v61;
        }
        v62 = v91;
        v32 += v57;
        v63 = v82;
        v8 = v88;
        v76 = v32;
        goto LABEL_96;
      }
      if ( v49 == 96 )
        goto LABEL_83;
      v62 = v51;
      v63 = 0;
      if ( v51 )
      {
        switch ( v51 )
        {
          case 0xEu:
            if ( v49 )
              return 1392LL;
            v63 = 1;
            break;
          case 0x16u:
            v62 = 300;
            break;
          case 0x17u:
            v62 = 301;
            break;
        }
      }
      else if ( v49 )
      {
        return 1392LL;
      }
LABEL_96:
      v64 = v96 & 0x7F;
      if ( (unsigned __int16)v64 < 0x20u )
      {
        if ( v64 > 8 )
        {
          switch ( v64 )
          {
            case 9u:
              LOWORD(v64) = 24;
              goto LABEL_137;
            case 0xAu:
              LOWORD(v64) = 25;
              goto LABEL_137;
            case 0xBu:
              LOWORD(v64) = 28;
              goto LABEL_137;
            case 0xCu:
              LOWORD(v64) = 34;
              goto LABEL_137;
            case 0xDu:
              LOWORD(v64) = 30;
              goto LABEL_137;
            case 0xEu:
              LOWORD(v64) = 31;
              goto LABEL_137;
            case 0xFu:
              LOWORD(v64) = 32;
              goto LABEL_137;
          }
LABEL_129:
          LOWORD(v64) = 0;
          goto LABEL_137;
        }
        switch ( v64 )
        {
          case 8u:
            LOWORD(v64) = 23;
            break;
          case 1u:
            LOWORD(v64) = 301;
            break;
          case 2u:
            LOWORD(v64) = 1;
            break;
          case 3u:
            LOWORD(v64) = 13;
            break;
          case 4u:
            switch ( v62 )
            {
              case 4u:
                LOWORD(v64) = 16;
                break;
              case 6u:
                LOWORD(v64) = 17;
                break;
              case 8u:
                LOWORD(v64) = 18;
                break;
              case 0xAu:
                LOWORD(v64) = 19;
                break;
              default:
                LOWORD(v64) = 15;
                break;
            }
            break;
          case 5u:
            LOWORD(v64) = 20;
            break;
          case 6u:
            LOWORD(v64) = 21;
            break;
          case 7u:
            LOWORD(v64) = 22;
            break;
          default:
            goto LABEL_129;
        }
      }
LABEL_137:
      if ( !v42 || v63 )
        goto LABEL_152;
      if ( v62 <= 0xCu )
      {
        if ( v62 == 12 )
          goto LABEL_167;
        if ( v62 != 3 && v62 != 4 )
        {
          switch ( v62 )
          {
            case 5u:
            case 6u:
              v65 = 2;
              break;
            case 7u:
            case 8u:
              goto LABEL_150;
            case 9u:
            case 0xAu:
LABEL_167:
              v65 = 8;
              break;
            case 0xBu:
LABEL_150:
              v65 = 4;
              break;
            default:
              goto LABEL_152;
          }
LABEL_151:
          v42->length = v65;
          goto LABEL_152;
        }
LABEL_173:
        v42->length = 1;
        goto LABEL_152;
      }
      switch ( v62 )
      {
        case 0xDu:
          goto LABEL_150;
        case 0xEu:
          goto LABEL_173;
        case 0xFu:
          goto LABEL_172;
        case 0x10u:
          if ( (*((_BYTE *)v93 + 4) & 0x20) != 0 )
            v66 = 4;
          else
LABEL_170:
            v66 = 8;
          v42->length = v66;
          break;
        case 0x11u:
          goto LABEL_167;
        case 0x12u:
LABEL_172:
          v65 = 16;
          goto LABEL_151;
        case 0x14u:
          goto LABEL_150;
        case 0x15u:
          goto LABEL_170;
      }
LABEL_152:
      if ( (v47 & 0x40) == 0 && v51 != 14 )
      {
        v39 = v73;
        if ( !v42 )
          goto LABEL_58;
        v42->nonStructType.InType = v62;
        v42->nonStructType.OutType = v64;
        if ( v49 )
        {
          v42->Flags |= 0x20u;
          v50 = v78;
          goto LABEL_57;
        }
LABEL_77:
        v42->count = 1;
        goto LABEL_58;
      }
      if ( v42 )
      {
        v42->nonStructType.InType = v62;
        v42->nonStructType.OutType = v64;
        v67 = v42->Flags;
        if ( v63 )
        {
          v42->Flags = v67 | 2;
          v42->count = 1;
          v42->length = v73 - 1;
        }
        else
        {
          v42->Flags = v67 | 4;
          v42->count = v73 - 1;
        }
      }
      v72 = v63;
LABEL_81:
      v21 = v74;
      LOWORD(v71) = v84;
      TraceLogging::MetadataReader::AddImpliedProperty(&v94, &v101, (wchar_t **)&v89, v75, &v76, v71, v74, v72);
      v39 = v75[0];
      v32 = v76;
      v87 = (wchar_t *)v89;
      v73 = v75[0];
LABEL_59:
      v34 = v92;
      LOBYTE(v36) = v106[2 * v103 + 3];
    }
    while ( (_BYTE)v36 != v83 );
    if ( v21 )
      a1->EventPropertyInfoArray[(unsigned __int8)v106[6 * (unsigned __int8)v36]].nonStructType.MapNameOffset = v39 | ((v77 - v39) << 8);
    v35 = v106[6 * (unsigned __int8)v36];
    if ( v35 )
    {
      if ( v35 != v106[6 * (unsigned __int8)v106[6 * v35] + 1] )
        continue;
      LOBYTE(v36) = v106[6 * v35 + 3];
      goto LABEL_40;
    }
    break;
  }
  if ( v21 )
  {
    v68 = a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    a1->TopLevelPropertyCount = (unsigned __int16)v68;
  }
LABEL_183:
  if ( !v102 )
    v5 = (_WORD)v86 - *((_WORD *)v93 + 48);
  *v104 = v5;
  if ( v32 <= 0xFFFF )
  {
    v69 = v84 < (unsigned __int16)v32;
    *v105 = v32;
    return v69 ? 0x7A : 0;
  }
  return 1392LL;
}
