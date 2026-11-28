/*
 * XREFs of ?ExportFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@AEAAJPEBG0PEAW4ExportResultType@@@Z @ 0x1800499E0
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18013D020 (-HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008E678 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254218 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180254CF8 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::ExportFile(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        const WCHAR *a2,
        const WCHAR *a3,
        enum ExportResultType *a4)
{
  int v6; // r15d
  DWORD FileAttributesW; // eax
  _QWORD *v8; // rsi
  unsigned int v9; // ebx
  struct TaihangCore::UDXENTRY *v10; // r14
  struct TaihangCore::UDXENTRY *v11; // r12
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rdi
  WCHAR *v18; // rdx
  __int64 v19; // rax
  char *v20; // r8
  WCHAR v21; // cx
  WCHAR *v22; // rax
  _QWORD *v23; // rdi
  const struct TaihangCore::UDXENTRY *i; // rbx
  struct TaihangCore::UDXENTRY *v27[2]; // [rsp+38h] [rbp-280h] BYREF
  __int64 v28; // [rsp+48h] [rbp-270h]
  __int64 v29; // [rsp+50h] [rbp-268h]
  WCHAR ExistingFileName[264]; // [rsp+60h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v29 = -2LL;
  v6 = 3;
  FileAttributesW = GetFileAttributesW(a2);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 )
  {
    v6 = 1;
    goto LABEL_49;
  }
  v8 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *v8 = &TaihangCore::DictUdx::`vftable';
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    *((_DWORD *)v8 + 140) = 0;
    *((_WORD *)v8 + 16) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    *(_OWORD *)v27 = 0LL;
    v28 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, const WCHAR *))*v8)(v8, a2) )
      TaihangCore::DictUdx::GetSortedVisibleCandItems(v8, v27);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    v10 = v27[0];
    v11 = v27[1];
    if ( v27[0] == v27[1] )
    {
      v6 = 2;
    }
    else
    {
      memset_0(ExistingFileName, 0, 0x208uLL);
      v12 = StringCchCatW((unsigned __int16 *)ExistingFileName, 0x104uLL, (const unsigned __int16 *)a2);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = (unsigned int)v12;
        v14 = 5355LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)v13,
          (int)a3);
LABEL_39:
        if ( v10 )
          operator delete(v10);
        goto LABEL_41;
      }
      v15 = 260LL;
      v16 = ExistingFileName;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v15;
      }
      while ( v15 );
      v9 = -2147024809;
      if ( !v15 )
        goto LABEL_37;
      v17 = v15;
      v18 = &ExistingFileName[260 - v15];
      v19 = 2147483646LL;
      v20 = (char *)((char *)L".exporttemp" - (char *)v18);
      do
      {
        if ( !v19 )
          break;
        v21 = *(WCHAR *)((char *)v18 + (_QWORD)v20);
        if ( !v21 )
          break;
        *v18++ = v21;
        --v19;
        --v17;
      }
      while ( v17 );
      v22 = v18 - 1;
      if ( v17 )
        v22 = v18;
      *v22 = 0;
      v9 = -2147024774;
      if ( !v17 )
      {
LABEL_37:
        v13 = v9;
        v14 = 5356LL;
        goto LABEL_38;
      }
      v23 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v23 )
      {
        *v23 = &TaihangCore::DictUdx::`vftable';
        v23[1] = 0LL;
        v23[2] = 0LL;
        v23[3] = 0LL;
        *((_DWORD *)v23 + 140) = 256;
        *((_WORD *)v23 + 16) = 0;
      }
      else
      {
        v23 = 0LL;
      }
      if ( !v23 )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14EF,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)0x8007000ELL,
          (int)a3);
        goto LABEL_39;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, WCHAR *))*v23)(v23, ExistingFileName) )
      {
        for ( i = v10;
              i != v11 && TaihangCore::DictUdx::AddWord((TaihangCore::DictUdx *)v23, i);
              i = (const struct TaihangCore::UDXENTRY *)((char *)i + 60) )
        {
          ;
        }
        (*(void (__fastcall **)(_QWORD *))(*v23 + 128LL))(v23);
        if ( CopyFileW(ExistingFileName, a3, 0) )
          v6 = 0;
      }
      (*(void (__fastcall **)(_QWORD *))(*v23 + 8LL))(v23);
      DeleteFileW(ExistingFileName);
      (*(void (__fastcall **)(_QWORD *, __int64))(*v23 + 120LL))(v23, 1LL);
    }
    if ( v10 )
      operator delete(v10);
    (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 120LL))(v8, 1LL);
LABEL_49:
    *(_DWORD *)a4 = v6;
    return 0LL;
  }
  v9 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14DF,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)0x8007000ELL,
    (int)a3);
LABEL_41:
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 120LL))(v8, 1LL);
  return v9;
}
