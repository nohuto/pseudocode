/*
 * XREFs of ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1801F1848
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801F2B80 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x1801F3540 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z.c)
 */

void __fastcall TraceLogging::MetadataReader::AddImpliedProperty(
        const struct Field *a1,
        struct _EVENT_PROPERTY_INFO **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        unsigned __int16 *const a5,
        unsigned __int16 a6,
        bool a7,
        bool a8)
{
  unsigned __int16 v9; // dx
  struct _EVENT_PROPERTY_INFO *v12; // rax
  unsigned int v13; // esi
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // dx
  ULONG v16; // ecx
  __int16 v17; // cx
  __int64 v18; // rax
  const wchar_t *v19; // rdx
  unsigned __int16 v20; // cx
  bool v21; // zf
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // cx
  unsigned __int16 *v24; // rcx
  unsigned __int8 *v25; // rax
  unsigned __int16 *v26; // rax

  v9 = a6;
  if ( *a2 )
  {
    v12 = *a2 - 1;
    *a2 = v12;
    v12->nonStructType.InType = 6;
    *(_DWORD *)&v12->count = 131073;
  }
  --*a4;
  v13 = v9;
  if ( v9 < *a5 )
    v14 = 0;
  else
    v14 = v9 - *a5;
  TraceLogging::MetadataReader::Utf16FromUtf8(*a3, v14, &a6, (char *)a1->lpVtbl);
  v15 = a6;
  if ( a7 )
  {
    v16 = *a5;
    if ( v16 + a6 <= v13 )
      (*a2)->NameOffset = v16;
  }
  v17 = v15 + *a5;
  v18 = v15 - 2LL;
  v19 = L".Length";
  *a3 = (unsigned __int16 *)((char *)*a3 + v18);
  v20 = v17 - 2;
  v21 = !a8;
  *a5 = v20;
  if ( v21 )
    v19 = L".Count";
  if ( *v19 )
  {
    v22 = v20;
    do
    {
      v23 = v22;
      if ( (unsigned int)v22 + 2 <= v13 )
      {
        v24 = *a3;
        *v24 = *v19;
        v25 = (unsigned __int8 *)(v24 + 1);
        v23 = *a5;
        *a3 = (unsigned __int16 *)v25;
      }
      v20 = v23 + 2;
      ++v19;
      *a5 = v20;
      v22 = v20;
    }
    while ( *v19 );
  }
  if ( (unsigned int)v20 + 2 <= v13 )
  {
    v26 = *a3;
    *v26 = 0;
    v20 = *a5;
    *a3 = v26 + 1;
  }
  *a5 = v20 + 2;
}
