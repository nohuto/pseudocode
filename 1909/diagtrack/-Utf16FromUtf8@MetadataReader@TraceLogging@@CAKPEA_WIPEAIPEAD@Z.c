/*
 * XREFs of ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z @ 0x18002D1CC
 * Callers:
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAIG_N5@Z @ 0x18002D0D0 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18028A45C (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Utf16FromUtf8(
        wchar_t *a1,
        unsigned int a2,
        unsigned int *a3,
        char *a4)
{
  unsigned __int8 v4; // al
  int v8; // r10d
  int v9; // esi
  char *v10; // r15
  wchar_t v11; // dx
  char *v12; // rdi
  char *v13; // rbp
  int v14; // r8d
  char v15; // cl
  unsigned int v16; // eax
  char v17; // bp
  unsigned int v18; // ecx
  wchar_t v19; // ax
  unsigned int v20; // ecx
  unsigned int v21; // r10d
  __int64 result; // rax

  v4 = *a4;
  v8 = 0;
  if ( *a4 )
  {
    v9 = 0;
    do
    {
      v10 = a4;
      v11 = v4;
      v12 = a4;
      v13 = a4++;
      v14 = v8;
      if ( v4 > 0xBFu )
      {
        v15 = *a4;
        if ( (*a4 & 0xC0) == 0x80 )
        {
          if ( v4 > 0xDFu )
          {
            v17 = v12[2];
            if ( (v17 & 0xC0) == 0x80 )
            {
              if ( v4 > 0xEFu )
              {
                if ( (v12[3] & 0xC0) == 0x80 && v4 <= 0xF4u )
                {
                  v20 = (((v4 & 7) << 18) | v12[3] & 0x3F | ((v17 & 0x3F | ((v15 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v20 <= 0xFFFFF )
                  {
                    v14 = v9 + 2;
                    if ( v9 + 2 <= a2 )
                      *a1++ = (v20 >> 10) | 0xD800;
                    a4 = v12 + 4;
                    v11 = v20 & 0x3FF | 0xDC00;
                  }
                }
              }
              else
              {
                v18 = ((v4 & 0xF) << 12) | v17 & 0x3F | ((v15 & 0x3F) << 6);
                v19 = v18;
                if ( v18 < 0x800 )
                  v19 = v11;
                v11 = v19;
                a4 = &v10[(-(__int64)(v18 < 0x800) & 0xFFFFFFFFFFFFFFFEuLL) + 3];
              }
            }
          }
          else
          {
            v16 = ((v4 & 0x1F) << 6) | v15 & 0x3F;
            if ( v16 < 0x80 )
            {
              LOWORD(v16) = v11;
              a4 = v13;
            }
            v11 = v16;
            ++a4;
          }
        }
      }
      v8 = v14 + 2;
      if ( v14 + 2 <= a2 )
        *a1++ = v11;
      v4 = *a4;
      v9 = v14 + 2;
    }
    while ( *a4 );
  }
  v21 = v8 + 2;
  if ( v21 <= a2 )
    *a1 = 0;
  result = a2 < v21 ? 0x7A : 0;
  *a3 = v21;
  return result;
}
