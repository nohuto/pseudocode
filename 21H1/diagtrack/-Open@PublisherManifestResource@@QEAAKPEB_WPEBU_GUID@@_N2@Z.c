/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180112B98
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x180112B70 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     InitTablePointer_EventTable_ @ 0x180111974 (InitTablePointer_EventTable_.c)
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180112F30 (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x180112F64 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     InitTablePointer_MapTable_ @ 0x180113690 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x1801137D4 (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x180113840 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x1801138AC (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x180113D30 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x180113D9C (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x180113E08 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x180113E74 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x180113EE4 (InitTablePointer_CounterSetTable_.c)
 */

unsigned int __fastcall PublisherManifestResource::Open(
        PublisherManifestResource *this,
        const wchar_t *a2,
        const struct _GUID *a3)
{
  _QWORD *v3; // rdi
  unsigned int result; // eax
  struct _GUID v7; // xmm0
  __int64 v8; // rax
  int *v9; // rsi
  unsigned int v10; // r14d
  unsigned int i; // ebp
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _DWORD *v20; // r10
  unsigned int v21; // r8d
  __int64 v22; // r10
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  _DWORD *v30; // r10
  unsigned int v31; // r8d
  __int64 v32; // r10
  char inited; // al
  __int64 v34; // rdx
  __int64 v35; // rcx
  _DWORD *v36; // r10
  unsigned int v37; // eax
  __int64 v38; // r10
  __int64 v39; // rdx
  __int64 v40; // rcx
  _DWORD *v41; // r10
  unsigned int v42; // eax
  __int64 v43; // r10
  bool v44; // [rsp+28h] [rbp-10h]

  v3 = (_QWORD *)((char *)this + 128);
  result = ResourceHolder::Open((PublisherManifestResource *)((char *)this + 128), a2, L"#1", L"WEVT_TEMPLATE", a3, v44);
  if ( !result )
  {
    v7 = *a3;
    v8 = *((_QWORD *)this + 17);
    v9 = (int *)(*((_QWORD *)this + 18) + 16LL);
    *((struct _GUID *)this + 7) = v7;
    v10 = *(_DWORD *)(v8 + 8);
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(*((_QWORD *)this + 18) + 12LL) )
        return 0;
      v12 = *v9;
      if ( *v9 > 7 )
      {
        v23 = v12 - 8;
        if ( !v23 )
        {
          inited = InitTablePointer_NamedQueryTable_((char *)this + 72, v3, v9);
          goto LABEL_32;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          inited = InitTablePointer_FilterTable_((char *)this + 80, v3, v9);
          goto LABEL_32;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          inited = InitTablePointer_CounterSetTable_((char *)this + 88, v3, v9);
          goto LABEL_32;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          inited = InitTablePointer_EventFlagsTable_((char *)this + 40, v3, v9);
          goto LABEL_32;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          inited = InitTablePointer_EventAttribsTable_((char *)this + 96, v3, v9);
          goto LABEL_32;
        }
        if ( v27 != 1 )
          goto LABEL_53;
        if ( *((_QWORD *)this + 13) )
          return 13;
        if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
          return 13;
        v30 = (_DWORD *)(*v3 + (unsigned int)v28);
        if ( *v30 != 1096176208 )
          return 13;
        v31 = v30[2];
        if ( v31 > 0x1FFFFFFE || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v29, v28, 8 * v31 + 12) )
          return 13;
        *((_QWORD *)this + 13) = v32;
      }
      else if ( v12 == 7 )
      {
        if ( *((_QWORD *)this + 8) )
          return 13;
        if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
          return 13;
        v41 = (_DWORD *)(*v3 + (unsigned int)v39);
        if ( *v41 != 1279415380 )
          return 13;
        v42 = v41[2];
        if ( v42 > 0x6666666 || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v40, v39, 40 * v42 + 12) )
          return 13;
        *((_QWORD *)this + 8) = v43;
      }
      else
      {
        if ( !v12 )
        {
          inited = InitTablePointer_LevelTable_(this, v3, v9);
          goto LABEL_32;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          inited = InitTablePointer_TaskTable_((char *)this + 8, v3, v9);
          goto LABEL_32;
        }
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
          {
            inited = InitTablePointer_KeywordTable_((char *)this + 24, v3, v9);
            goto LABEL_32;
          }
          v16 = v15 - 1;
          if ( !v16 )
          {
            inited = InitTablePointer_EventTable_((_QWORD *)this + 4, v3, (__int64)v9);
            goto LABEL_32;
          }
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 == 1 )
              inited = InitTablePointer_MapTable_((char *)this + 56, v3, v9);
            else
LABEL_53:
              inited = v10 > 0x10005;
LABEL_32:
            if ( !inited )
              return 13;
            goto LABEL_33;
          }
          if ( *((_QWORD *)this + 6) )
            return 13;
          if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
            return 13;
          v20 = (_DWORD *)(*v3 + (unsigned int)v18);
          if ( *v20 != 1312901187 )
            return 13;
          v21 = v20[2];
          if ( v21 > 0xFFFFFFF
            || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v19, v18, 16 * v21 + 12) )
          {
            return 13;
          }
          *((_QWORD *)this + 6) = v22;
        }
        else
        {
          if ( *((_QWORD *)this + 2) )
            return 13;
          if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
            return 13;
          v36 = (_DWORD *)(*v3 + (unsigned int)v34);
          if ( *v36 != 1329811535 )
            return 13;
          v37 = v36[2];
          if ( v37 > 0x15555554
            || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v35, v34, 12 * (v37 + 1)) )
          {
            return 13;
          }
          *((_QWORD *)this + 2) = v38;
        }
      }
LABEL_33:
      v9 += 2;
    }
  }
  return result;
}
