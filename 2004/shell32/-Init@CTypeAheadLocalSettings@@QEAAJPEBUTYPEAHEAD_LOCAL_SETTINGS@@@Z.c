/*
 * XREFs of ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1805205D8
 * Callers:
 *     ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180501860 (-Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180502770 (-SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18050702C (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1805018D0 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Init(CTypeAheadLocalSettings *this, const WCHAR **a2)
{
  __int64 v4; // rdx
  char *v5; // rcx
  unsigned int v6; // edi
  char *v7; // rbx
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // ebx
  unsigned __int64 v11; // rcx
  unsigned int v13; // ebp
  unsigned __int64 v14; // r9
  const WCHAR *v15; // r8
  int v16; // eax
  unsigned __int64 v17; // rcx
  _QWORD *v18; // r15
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-38h]

  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
  v5 = (char *)*((_QWORD *)this + 5);
  v6 = 0;
  *((_QWORD *)this + 5) = 0LL;
  if ( v5 )
  {
    v7 = v5 - 8;
    `eh vector destructor iterator'(
      v5,
      8LL,
      *((_QWORD *)v5 - 1),
      (void (*)(void *))Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>);
    operator delete[](v7, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v7 + 8));
  }
  v8 = *a2;
  if ( *a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v5, v4, v8, v9, v21, (char **)this);
  }
  else
  {
    v10 = 0;
  }
  if ( v10 < 0 )
    goto LABEL_12;
  if ( *((_DWORD *)a2 + 2) )
  {
    v11 = *((unsigned int *)a2 + 2);
    *((_QWORD *)this + 2) = 0LL;
    if ( !is_mul_ok(v11, 8uLL) )
    {
LABEL_11:
      v10 = -2147024362;
LABEL_12:
      CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
      return (unsigned int)v10;
    }
    v10 = CTCoAllocPolicy::Alloc((void *)v11, 1, 8 * v11, (void **)this + 2);
    if ( v10 < 0 )
      goto LABEL_12;
    v13 = 0;
    *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
    do
    {
      if ( v13 >= *((_DWORD *)this + 2) )
        break;
      v14 = -1LL;
      v15 = *(const WCHAR **)&a2[2][4 * v13];
      do
        ++v14;
      while ( v15[v14] );
      v16 = _AllocStringWorker<CTCoAllocPolicy>(
              v13,
              *((_QWORD *)this + 2) + 8LL * v13,
              v15,
              v14,
              v21,
              (char **)(*((_QWORD *)this + 2) + 8LL * v13));
      ++v13;
      v10 = v16;
    }
    while ( v16 >= 0 );
  }
  if ( v10 < 0 )
    goto LABEL_12;
  if ( !*((_DWORD *)a2 + 6) )
    return (unsigned int)v10;
  v17 = *((unsigned int *)a2 + 6);
  v18 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  if ( !is_mul_ok(v17, 8uLL) )
    goto LABEL_11;
  v10 = CTCoAllocPolicy::Alloc((void *)v17, 1, 8 * v17, (void **)this + 4);
  if ( v10 < 0 )
    goto LABEL_12;
  v19 = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 6) = v19;
  if ( v19 )
  {
    do
    {
      *(_QWORD *)(*v18 + 8LL * v6) = *(_QWORD *)&a2[4][4 * v6];
      v20 = *(_QWORD *)(*v18 + 8LL * v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
      ++v6;
    }
    while ( v6 < *((_DWORD *)this + 6) );
  }
  return (unsigned int)v10;
}
