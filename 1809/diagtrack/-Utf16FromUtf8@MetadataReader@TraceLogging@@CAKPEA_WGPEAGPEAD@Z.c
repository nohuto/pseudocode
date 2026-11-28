/*
 * XREFs of ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WGPEAGPEAD@Z @ 0x18025E460
 * Callers:
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x18025C6E4 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18025DA2C (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Utf16FromUtf8(
        wchar_t *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        char *a4)
{
  unsigned __int8 v4; // al
  unsigned __int16 v8; // r10
  unsigned __int16 v9; // r8
  unsigned int v10; // r15d
  unsigned __int16 v11; // bx
  char *v12; // r12
  wchar_t v13; // dx
  char *v14; // rbp
  char *v15; // r14
  unsigned __int16 v16; // r10
  char v17; // cl
  unsigned int v18; // eax
  char v19; // r14
  unsigned int v20; // ecx
  wchar_t v21; // ax
  unsigned int v22; // ecx
  unsigned __int16 v23; // r10

  v4 = *a4;
  *a3 = 0;
  v8 = 0;
  if ( v4 )
  {
    v9 = 0;
    v10 = a2;
    v11 = 0;
    do
    {
      v12 = a4;
      v13 = v4;
      v14 = a4;
      v15 = a4++;
      v16 = v9;
      if ( v4 > 0xBFu )
      {
        v17 = *a4;
        if ( (*a4 & 0xC0) == 0x80 )
        {
          if ( v4 > 0xDFu )
          {
            v19 = v14[2];
            if ( (v19 & 0xC0) == 0x80 )
            {
              v16 = v9;
              if ( v4 > 0xEFu )
              {
                if ( (v14[3] & 0xC0) == 0x80 )
                {
                  v16 = v9;
                  if ( v4 <= 0xF4u )
                  {
                    v22 = (((v4 & 7) << 18) | v14[3] & 0x3F | ((v19 & 0x3F | ((v17 & 0x3F) << 6)) << 6)) - 0x10000;
                    if ( v22 <= 0xFFFFF )
                    {
                      if ( (unsigned int)v11 + 2 <= v10 )
                        *a1++ = (v22 >> 10) | 0xD800;
                      a4 = v14 + 4;
                      v16 = v11 + 2;
                      v13 = v22 & 0x3FF | 0xDC00;
                    }
                  }
                }
              }
              else
              {
                v20 = ((v4 & 0xF) << 12) | v19 & 0x3F | ((v17 & 0x3F) << 6);
                v21 = v20;
                if ( v20 < 0x800 )
                  v21 = v13;
                v13 = v21;
                a4 = &v12[(-(__int64)(v20 < 0x800) & 0xFFFFFFFFFFFFFFFEuLL) + 3];
              }
            }
          }
          else
          {
            v18 = ((v4 & 0x1F) << 6) | v17 & 0x3F;
            if ( v18 < 0x80 )
            {
              LOWORD(v18) = v13;
              a4 = v15;
            }
            v13 = v18;
            ++a4;
          }
        }
      }
      if ( (unsigned int)v16 + 2 <= v10 )
        *a1++ = v13;
      v4 = *a4;
      v8 = v16 + 2;
      v11 = v8;
      v9 = v8;
    }
    while ( *a4 );
    *a3 = v8;
  }
  if ( (unsigned int)v8 + 2 <= a2 )
    *a1 = 0;
  v23 = v8 + 2;
  *a3 = v23;
  return a2 < v23 ? 0x7A : 0;
}
