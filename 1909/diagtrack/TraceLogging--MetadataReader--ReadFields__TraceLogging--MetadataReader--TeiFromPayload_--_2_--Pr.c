/*
 * XREFs of TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x180288240
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18028A45C (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x180288524 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x18028A2CC (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z @ 0x18028A3CC (-ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x18028A400 (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_(
        TraceLogging::MetadataReader *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  _QWORD *v9; // rcx
  unsigned int *v10; // r9
  unsigned __int64 v11; // rcx
  __int64 v13; // r12
  __int64 v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int8 v16; // si
  __int64 v17; // rcx
  char v18; // cl
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int16 v24; // [rsp+20h] [rbp-58h] BYREF
  struct Field v25; // [rsp+28h] [rbp-50h] BYREF
  char v26; // [rsp+30h] [rbp-48h]
  char v27; // [rsp+31h] [rbp-47h]

  if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this, &v24, a3, a2) && v24 > 4u )
  {
    v11 = v24 - 2LL + *v9;
    if ( v11 <= *((_QWORD *)this + 1) )
    {
      *((_QWORD *)this + 1) = v11;
      if ( !TraceLogging::MetadataReader::ReadTags(this, v10)
        && !TraceLogging::MetadataReader::ReadName(this, (const char **)a3) )
      {
        *(_BYTE *)a4 = 0;
        *(_WORD *)(a4 + 4) = -1;
        *(_BYTE *)(a4 + 3) = 0;
        *(_QWORD *)(a3 + 8) = 24LL;
        if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
        {
          *(_WORD *)(a4 + 1) = 0;
          *a5 = 0;
          return 0LL;
        }
        *(_WORD *)(a4 + 1) = -32767;
        v13 = *(_QWORD *)this;
        LOBYTE(v14) = 0;
        v15 = *((_QWORD *)this + 1);
        v16 = 1;
        v17 = *(_QWORD *)this;
        if ( *(_QWORD *)this >= v15 )
        {
LABEL_31:
          if ( v17 == v15 )
          {
            *(_QWORD *)this = v13;
            for ( *a5 = v16; (_BYTE)v14; *(_BYTE *)(a4 + 2 * v23 + 2) = *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) )
            {
              v23 = 3LL * (unsigned __int8)v14;
              if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) >= v16 )
                *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) = 0;
              LOBYTE(v14) = *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14);
            }
            *(_BYTE *)(a3 + 9) = 0x80 - *(_BYTE *)(a4 + 2);
            *(_BYTE *)(a4 + 2) = 0;
            return 0LL;
          }
        }
        else
        {
          while ( (unsigned __int8)v14 < 0x80u )
          {
            if ( v16 >= 0x80u )
              break;
            *(_WORD *)(a4 + 6LL * v16 + 4) = *(_WORD *)this - v13;
            if ( TraceLogging::MetadataReader::ReadField(this, &v25) )
              break;
            v18 = v26;
            if ( (v26 & 0x40) != 0 || (v19 = 1, (v26 & 0x1F) == 0xE) )
              v19 = 2;
            *a6 += v19;
            *(_BYTE *)(a4 + 6LL * v16) = v14;
            --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 2);
            if ( (v18 & 0x1F) == 0x18 && (v18 & 0x60) != 0x60 && (v27 & 0x7F) != 0 )
            {
              *(_BYTE *)(a4 + 6LL * v16 + 2) = v27 & 0x7F;
              *(_BYTE *)(a4 + 6LL * v16 + 1) = v16 + 1;
              if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) == v16 )
              {
                *(_BYTE *)(a4 + 6LL * v16 + 3) = v16;
              }
              else
              {
                v20 = *(unsigned __int8 *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v14 + 1) + 3);
                *(_BYTE *)(a4 + 6LL * v16 + 3) = v20;
                *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v20 + 2) + 3) = v16;
                *(_BYTE *)(a4 + 6 * v20 + 2) = v16;
              }
              LOBYTE(v14) = v16;
            }
            else
            {
              *(_BYTE *)(a4 + 6LL * v16 + 1) = 0;
              if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) == v16 )
              {
                *(_BYTE *)(a4 + 6LL * v16 + 2) = v16;
                *(_BYTE *)(a4 + 6LL * v16 + 3) = v16;
              }
              else
              {
                v21 = *(unsigned __int8 *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v14 + 1) + 3);
                *(_BYTE *)(a4 + 6LL * v16 + 2) = *(_BYTE *)(a4 + 6 * v21 + 2);
                *(_BYTE *)(a4 + 6LL * v16 + 3) = v21;
                *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v21 + 2) + 3) = v16;
                *(_BYTE *)(a4 + 6 * v21 + 2) = v16;
              }
              while ( (_BYTE)v14 )
              {
                v22 = 3LL * (unsigned __int8)v14;
                if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 2) )
                  break;
                v14 = *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v14);
                *(_BYTE *)(a4 + 2 * v22 + 2) = *(_BYTE *)(a4 + 6 * v14 + 1);
              }
            }
            v17 = *(_QWORD *)this;
            ++v16;
            v15 = *((_QWORD *)this + 1);
            if ( *(_QWORD *)this >= v15 )
              goto LABEL_31;
          }
        }
      }
    }
  }
  return 1392LL;
}
