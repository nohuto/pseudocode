/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@_N2@Z @ 0x1801F4800
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x180192BD8 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     InitTablePointer_ChannelTable_ @ 0x1801F396C (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x1801F39D0 (InitTablePointer_CounterSetTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x1801F3A34 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x1801F3A98 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x1801F3B00 (InitTablePointer_EventTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x1801F3B68 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x1801F3BCC (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x1801F3C30 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x1801F3C94 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x1801F3CF8 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x1801F3D5C (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x1801F3DC0 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x1801F3E24 (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x1801F3E88 (InitTablePointer_TemplateTable_.c)
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z @ 0x1801F4A0C (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z.c)
 */

unsigned int __fastcall PublisherManifestResource::Open(
        PublisherManifestResource *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  ResourceHolder *v3; // rsi
  unsigned int result; // eax
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  __int64 v8; // rax
  int *v9; // rbx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  char inited; // al
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  bool v22; // [rsp+28h] [rbp-10h]

  v3 = (PublisherManifestResource *)((char *)this + 112);
  result = ResourceHolder::Open((PublisherManifestResource *)((char *)this + 112), a2, L"#1", L"WEVT_TEMPLATE", a3, v22);
  if ( !result )
  {
    v6 = 0;
    v7 = *(_DWORD *)(*((_QWORD *)this + 15) + 8LL);
    v8 = *((_QWORD *)this + 16);
    v9 = (int *)(v8 + 16);
    if ( *(_DWORD *)(v8 + 12) )
    {
      while ( 1 )
      {
        v10 = *v9;
        if ( *v9 <= 7 )
          break;
        v17 = v10 - 8;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                v21 = v20 - 1;
                if ( v21 )
                {
                  if ( v21 != 1 )
                    goto LABEL_26;
                  inited = InitTablePointer_ProvAttribsTable_((_QWORD *)this + 13, v3, (__int64)v9);
                }
                else
                {
                  inited = InitTablePointer_EventAttribsTable_((_QWORD *)this + 12, v3, (__int64)v9);
                }
              }
              else
              {
                inited = InitTablePointer_EventFlagsTable_((_QWORD *)this + 5, v3, (__int64)v9);
              }
            }
            else
            {
              inited = InitTablePointer_CounterSetTable_((_QWORD *)this + 11, v3, (__int64)v9);
            }
          }
          else
          {
            inited = InitTablePointer_FilterTable_((_QWORD *)this + 10, v3, (__int64)v9);
          }
        }
        else
        {
          inited = InitTablePointer_NamedQueryTable_((_QWORD *)this + 9, v3, (__int64)v9);
        }
LABEL_33:
        if ( !inited )
          return 13;
        ++v6;
        v9 += 2;
        if ( v6 >= *(_DWORD *)(*((_QWORD *)this + 16) + 12LL) )
          return 0;
      }
      if ( v10 == 7 )
      {
        inited = InitTablePointer_TemplateTable_((_QWORD *)this + 8, v3, (__int64)v9);
        goto LABEL_33;
      }
      if ( !v10 )
      {
        inited = InitTablePointer_LevelTable_(this, v3, (__int64)v9);
        goto LABEL_33;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        inited = InitTablePointer_TaskTable_((_QWORD *)this + 1, v3, (__int64)v9);
        goto LABEL_33;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        inited = InitTablePointer_OpcodeTable_((_QWORD *)this + 2, v3, (__int64)v9);
        goto LABEL_33;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        inited = InitTablePointer_KeywordTable_((_QWORD *)this + 3, v3, (__int64)v9);
        goto LABEL_33;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        inited = InitTablePointer_EventTable_((_QWORD *)this + 4, v3, (__int64)v9);
        goto LABEL_33;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        inited = InitTablePointer_ChannelTable_((_QWORD *)this + 6, v3, (__int64)v9);
        goto LABEL_33;
      }
      if ( v15 == 1 )
      {
        inited = InitTablePointer_MapTable_((_QWORD *)this + 7, v3, (__int64)v9);
        goto LABEL_33;
      }
LABEL_26:
      inited = v7 > 0x10005;
      goto LABEL_33;
    }
    return 0;
  }
  return result;
}
