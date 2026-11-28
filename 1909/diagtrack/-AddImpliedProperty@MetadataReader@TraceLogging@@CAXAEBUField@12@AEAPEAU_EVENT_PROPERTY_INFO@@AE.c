/*
 * XREFs of ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAIG_N5@Z @ 0x18002D0D0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18028A45C (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z @ 0x18002D1CC (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z.c)
 */

void __fastcall TraceLogging::MetadataReader::AddImpliedProperty(
        const struct Field *a1,
        struct _EVENT_PROPERTY_INFO **a2,
        wchar_t **a3,
        unsigned __int8 *a4,
        unsigned int *const a5,
        unsigned int a6,
        bool a7,
        bool a8)
{
  struct _EVENT_PROPERTY_INFO *v10; // rax
  unsigned int v11; // esi
  unsigned int v12; // edx
  __int64 v13; // rdx
  const wchar_t *v14; // r8
  unsigned int v15; // edx
  wchar_t *v16; // rcx
  wchar_t *v17; // rax

  if ( *a2 )
  {
    v10 = *a2 - 1;
    *a2 = v10;
    v10->nonStructType.InType = 6;
    *(_DWORD *)&v10->count = 131073;
  }
  v11 = (unsigned __int16)a6;
  --*a4;
  v12 = v11 - *a5;
  if ( v11 < *a5 )
    v12 = 0;
  TraceLogging::MetadataReader::Utf16FromUtf8(*a3, v12, &a6, (char *)a1->lpVtbl);
  v13 = a6;
  if ( a7 && *a5 + a6 <= v11 )
    (*a2)->NameOffset = *a5;
  v14 = L".Length";
  *a3 = (wchar_t *)((char *)*a3 + v13 - 2);
  v15 = *a5 + v13 - 2;
  if ( !a8 )
    v14 = L".Count";
  while ( 1 )
  {
    v15 += 2;
    if ( !*v14 )
      break;
    if ( v15 <= v11 )
    {
      v16 = *a3;
      *v16 = *v14;
      *a3 = v16 + 1;
    }
    *a5 = v15;
    ++v14;
  }
  if ( v15 <= v11 )
  {
    v17 = *a3;
    *v17 = 0;
    *a3 = v17 + 1;
  }
  *a5 = v15;
}
