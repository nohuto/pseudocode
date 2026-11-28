/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801F2B80
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1801F1C44 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1801F0960 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1801F0C34 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1801F0C58 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1801F1848 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1801F29F8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x1801F3540 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z.c)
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
  unsigned __int16 *v25; // rbx
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // dx
  ULONG v28; // ecx
  unsigned __int16 v29; // cx
  unsigned __int16 *v30; // rbx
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
  unsigned __int16 *v47; // r10
  unsigned __int16 *v48; // r10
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
  unsigned __int16 v59; // dx
  unsigned __int16 v60; // r15
  unsigned __int16 *v61; // r8
  unsigned __int16 *v62; // rdi
  __int64 v63; // rbx
  unsigned __int16 *v64; // rax
  unsigned __int16 *v65; // rax
  unsigned __int16 v66; // r8
  unsigned __int8 v67; // r10
  unsigned int v68; // edx
  int v69; // ecx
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
  unsigned __int16 *v83; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v84; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v85; // [rsp+78h] [rbp-88h]
  int v86; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v87; // [rsp+80h] [rbp-80h]
  char *v88; // [rsp+88h] [rbp-78h]
  Field v89; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int8 v90; // [rsp+98h] [rbp-68h]
  char v91; // [rsp+99h] [rbp-67h]
  unsigned __int16 v92; // [rsp+9Ah] [rbp-66h]
  ULONG v93; // [rsp+9Ch] [rbp-64h]
  void *Src; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v95; // [rsp+A8h] [rbp-58h]
  struct _EVENT_PROPERTY_INFO *v96; // [rsp+B0h] [rbp-50h] BYREF
  char *v97; // [rsp+B8h] [rbp-48h]
  const struct _EVENT_RECORD *v98; // [rsp+C0h] [rbp-40h]
  __int64 v99; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v100; // [rsp+D0h] [rbp-30h]
  _BYTE v101[768]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  v98 = (const struct _EVENT_RECORD *)a4;
  v7 = a3;
  v87 = a3;
  v8 = a2;
  v77 = a2;
  v100 = a5;
  v10 = 0LL;
  v11 = 0LL;
  v97 = 0LL;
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
    v97 = v11;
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
                       (__int64)&v89,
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
    v23 = v98;
    a1->ProviderGuid = *(GUID *)((char *)v98 + 24);
    v24 = *(EVENT_DESCRIPTOR *)((char *)v23 + 40);
    a1->Flags = 16 * *(_DWORD *)&v80[7];
    a1->EventDescriptor = v24;
    a1->PropertyCount = v20;
    a1->DecodingSource = DecodingSourceTlg;
    v22 = *v7;
  }
  v25 = (unsigned __int16 *)((char *)a1 + v22);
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
  v30 = (unsigned __int16 *)((char *)v25 + v27);
  *v7 = v29;
  if ( v8 < v29 )
    v31 = 0;
  else
    v31 = v8 - v29;
  TraceLogging::MetadataReader::Utf16FromUtf8(v30, v31, v78, (char *)v89.lpVtbl);
  v32 = v78[0];
  if ( v21 <= v8 )
  {
    v33 = *v7;
    if ( v33 + v78[0] <= v8 )
      a1->EventNameOffset = v33;
  }
  *v7 += v32;
  a1->TaskNameOffset = a1->EventNameOffset;
  v83 = (unsigned __int16 *)((char *)v30 + v32);
  if ( (v91 & 0x7F) == 0 )
  {
    if ( v21 <= v8 )
      a1->TopLevelPropertyCount = 0;
    goto LABEL_181;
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
      TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)&String, &v89);
      v41 = v39 - 1;
      v75 = v41;
      v76 = v41;
      if ( v21 > v8 )
        v42 = 0LL;
      else
        v42 = &a1->EventPropertyInfoArray[v41];
      v43 = v77;
      v96 = v42;
      if ( v77 < *v7 )
        v44 = 0;
      else
        v44 = v77 - *v7;
      TraceLogging::MetadataReader::Utf16FromUtf8(v83, v44, (unsigned __int16 *)&v80[7], (char *)v89.lpVtbl);
      v45 = *(_WORD *)&v80[7];
      if ( v21 <= v43 )
      {
        v46 = *v7;
        if ( v46 + *(unsigned __int16 *)&v80[7] <= v43 )
          v42->NameOffset = v46;
      }
      v47 = v83;
      *v7 += v45;
      v48 = (unsigned __int16 *)((char *)v47 + v45);
      v83 = v48;
      v84 = (unsigned __int8 *)v48;
      if ( v42 )
      {
        v49 = v93;
        if ( v93 )
        {
          v42->Flags |= 0x40u;
          v42->Reserved = v49;
        }
      }
      v50 = v90;
      v51 = v92;
      v52 = v90 & 0x60;
      v80[3] = v90;
      v80[1] = v90 & 0x60;
      v78[0] = v92;
      if ( (v90 & 0x60) == 0x20 && !v92 )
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
      v54 = v90 & 0x1F;
      v80[2] = v90 & 0x1F;
      if ( (v90 & 0x1F) == 0x18 )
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
              v42->Flags = Flags | 0x21;
              v42->count = v51;
              goto LABEL_59;
            }
            v42->Flags = Flags | 1;
            goto LABEL_78;
          }
          if ( v42 )
          {
            v42->Flags |= 5u;
            v42->count = v75 - 1;
          }
          v74 = 0;
          goto LABEL_82;
        }
LABEL_84:
        v59 = v95;
        v80[4] = 1;
        LOWORD(v86) = 14;
        v60 = v95 + 4;
        if ( v42 )
        {
          v61 = v87;
          if ( v60 + (unsigned int)*v87 <= v85 )
          {
            v42->Flags |= 0x80u;
            v62 = v48 + 2;
            v42->nonStructType.MapNameOffset = *v61;
            v63 = v59;
            *v48 = v54;
            v48[1] = v59;
            memcpy_0(v48 + 2, Src, v59);
            v52 = v80[1];
            v64 = (unsigned __int16 *)((char *)v62 + v63);
            v50 = v80[3];
            v54 = v80[2];
            v83 = v64;
            v84 = (unsigned __int8 *)v64;
          }
        }
        v65 = v87;
        v66 = v86;
        v67 = v80[4];
        *v87 += v60;
        v7 = v65;
        goto LABEL_97;
      }
      if ( v52 == 96 )
        goto LABEL_84;
      v66 = v54;
      v67 = 0;
      if ( v54 )
      {
        switch ( v54 )
        {
          case 0xEu:
            if ( v52 )
              return 1392LL;
            v67 = 1;
            break;
          case 0x16u:
            v66 = 300;
            break;
          case 0x17u:
            v66 = 301;
            break;
        }
      }
      else if ( v52 )
      {
        return 1392LL;
      }
LABEL_97:
      v68 = v91 & 0x7F;
      if ( (unsigned __int16)v68 < 0x20u )
      {
        if ( v68 > 8 )
        {
          switch ( v68 )
          {
            case 9u:
              LOWORD(v68) = 24;
              goto LABEL_138;
            case 0xAu:
              LOWORD(v68) = 25;
              goto LABEL_138;
            case 0xBu:
              LOWORD(v68) = 28;
              goto LABEL_138;
            case 0xCu:
              LOWORD(v68) = 34;
              goto LABEL_138;
            case 0xDu:
              LOWORD(v68) = 30;
              goto LABEL_138;
            case 0xEu:
              LOWORD(v68) = 31;
              goto LABEL_138;
            case 0xFu:
              LOWORD(v68) = 32;
              goto LABEL_138;
          }
LABEL_130:
          LOWORD(v68) = 0;
          goto LABEL_138;
        }
        switch ( v68 )
        {
          case 8u:
            LOWORD(v68) = 23;
            break;
          case 1u:
            LOWORD(v68) = 301;
            break;
          case 2u:
            LOWORD(v68) = 1;
            break;
          case 3u:
            LOWORD(v68) = 13;
            break;
          case 4u:
            switch ( v66 )
            {
              case 4u:
                LOWORD(v68) = 16;
                break;
              case 6u:
                LOWORD(v68) = 17;
                break;
              case 8u:
                LOWORD(v68) = 18;
                break;
              case 0xAu:
                LOWORD(v68) = 19;
                break;
              default:
                LOWORD(v68) = 15;
                break;
            }
            break;
          case 5u:
            LOWORD(v68) = 20;
            break;
          case 6u:
            LOWORD(v68) = 21;
            break;
          case 7u:
            LOWORD(v68) = 22;
            break;
          default:
            goto LABEL_130;
        }
      }
LABEL_138:
      if ( !v42 || v67 )
        goto LABEL_167;
      if ( v66 > 0xBu )
      {
        switch ( v66 )
        {
          case 0xCu:
            goto LABEL_165;
          case 0xDu:
            goto LABEL_152;
          case 0xEu:
LABEL_154:
            v42->length = 1;
            goto LABEL_167;
        }
        if ( v66 != 15 )
        {
          if ( v66 == 17 )
            goto LABEL_165;
          if ( v66 != 18 )
          {
            v69 = v66 - 20;
            if ( v66 != 20 )
            {
LABEL_150:
              if ( v69 == 1 )
                v42->length = 8;
              goto LABEL_167;
            }
LABEL_152:
            v42->length = 4;
            goto LABEL_167;
          }
        }
        v70 = 16;
      }
      else
      {
        switch ( v66 )
        {
          case 0xBu:
            goto LABEL_152;
          case 0u:
            v42->length = 0;
            goto LABEL_167;
          case 3u:
          case 4u:
            goto LABEL_154;
        }
        if ( v66 != 5 && v66 != 6 )
        {
          if ( v66 == 7 || v66 == 8 )
            goto LABEL_152;
          v69 = v66 - 9;
          if ( v66 != 9 )
            goto LABEL_150;
LABEL_165:
          v70 = 8;
          goto LABEL_166;
        }
        v70 = 2;
      }
LABEL_166:
      v42->length = v70;
LABEL_167:
      if ( (v50 & 0x40) == 0 && v54 != 14 )
      {
        v39 = v75;
        if ( !v42 )
          goto LABEL_59;
        v42->nonStructType.InType = v66;
        v42->nonStructType.OutType = v68;
        if ( v52 )
        {
          v42->Flags |= 0x20u;
          v53 = v78[0];
          goto LABEL_58;
        }
LABEL_78:
        v42->count = 1;
        goto LABEL_59;
      }
      if ( v42 )
      {
        v42->nonStructType.InType = v66;
        v42->nonStructType.OutType = v68;
        v71 = v42->Flags;
        if ( v67 )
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
      v74 = v67;
LABEL_82:
      v8 = v77;
      TraceLogging::MetadataReader::AddImpliedProperty(&v89, &v96, (unsigned __int16 **)&v84, &v76, v7, v77, v79, v74);
      v39 = v76;
      v83 = (unsigned __int16 *)v84;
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
LABEL_181:
  if ( !v97 )
    v5 = (_WORD)v82 - *((_WORD *)v98 + 48);
  *v100 = v5;
  return v8 < *v7 ? 0x7A : 0;
}
