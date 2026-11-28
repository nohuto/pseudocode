/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18025F8E0
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x1801EE050 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     InitTablePointer_ChannelTable_ @ 0x18025E89C (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x18025E908 (InitTablePointer_CounterSetTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x18025E974 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x18025E9E0 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x18025EA4C (InitTablePointer_EventTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x18025EAB8 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x18025EB24 (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x18025EB90 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x18025EBFC (InitTablePointer_MapTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x18025EC68 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x18025ECD4 (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x18025ED40 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x18025EDAC (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x18025EE14 (InitTablePointer_TemplateTable_.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18025FB04 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 */

unsigned int __fastcall PublisherManifestResource::Open(
        PublisherManifestResource *this,
        const wchar_t *a2,
        const struct _GUID *a3)
{
  ResourceHolder *v3; // rsi
  unsigned int result; // eax
  __int64 v7; // rax
  unsigned int v8; // ebp
  unsigned int v9; // r14d
  __int64 v10; // rax
  int *v11; // rdi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char inited; // al
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  bool v24; // [rsp+28h] [rbp-10h]

  v3 = (PublisherManifestResource *)((char *)this + 128);
  result = ResourceHolder::Open((PublisherManifestResource *)((char *)this + 128), a2, L"#1", L"WEVT_TEMPLATE", a3, v24);
  if ( !result )
  {
    v7 = *((_QWORD *)this + 17);
    v8 = 0;
    *((struct _GUID *)this + 7) = *a3;
    v9 = *(_DWORD *)(v7 + 8);
    v10 = *((_QWORD *)this + 18);
    v11 = (int *)(v10 + 16);
    if ( *(_DWORD *)(v10 + 12) )
    {
      while ( 1 )
      {
        v12 = *v11;
        if ( *v11 <= 7 )
          break;
        v19 = v12 - 8;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                v23 = v22 - 1;
                if ( v23 )
                {
                  if ( v23 != 1 )
                    goto LABEL_26;
                  inited = InitTablePointer_ProvAttribsTable_((_QWORD *)this + 13, v3, (__int64)v11);
                }
                else
                {
                  inited = InitTablePointer_EventAttribsTable_((_QWORD *)this + 12, v3, (__int64)v11);
                }
              }
              else
              {
                inited = InitTablePointer_EventFlagsTable_((_QWORD *)this + 5, v3, (__int64)v11);
              }
            }
            else
            {
              inited = InitTablePointer_CounterSetTable_((_QWORD *)this + 11, v3, (__int64)v11);
            }
          }
          else
          {
            inited = InitTablePointer_FilterTable_((_QWORD *)this + 10, v3, (__int64)v11);
          }
        }
        else
        {
          inited = InitTablePointer_NamedQueryTable_((_QWORD *)this + 9, v3, (__int64)v11);
        }
LABEL_33:
        if ( !inited )
          return 13;
        ++v8;
        v11 += 2;
        if ( v8 >= *(_DWORD *)(*((_QWORD *)this + 18) + 12LL) )
          return 0;
      }
      if ( v12 == 7 )
      {
        inited = InitTablePointer_TemplateTable_((_QWORD *)this + 8, v3, (__int64)v11);
        goto LABEL_33;
      }
      if ( !v12 )
      {
        inited = InitTablePointer_LevelTable_(this, v3, (__int64)v11);
        goto LABEL_33;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        inited = InitTablePointer_TaskTable_((_QWORD *)this + 1, v3, (__int64)v11);
        goto LABEL_33;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        inited = InitTablePointer_OpcodeTable_((_QWORD *)this + 2, v3, (__int64)v11);
        goto LABEL_33;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        inited = InitTablePointer_KeywordTable_((_QWORD *)this + 3, v3, (__int64)v11);
        goto LABEL_33;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        inited = InitTablePointer_EventTable_((_QWORD *)this + 4, v3, (__int64)v11);
        goto LABEL_33;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        inited = InitTablePointer_ChannelTable_((_QWORD *)this + 6, v3, (__int64)v11);
        goto LABEL_33;
      }
      if ( v17 == 1 )
      {
        inited = InitTablePointer_MapTable_((_QWORD *)this + 7, v3, (__int64)v11);
        goto LABEL_33;
      }
LABEL_26:
      inited = v9 > 0x10005;
      goto LABEL_33;
    }
    return 0;
  }
  return result;
}
