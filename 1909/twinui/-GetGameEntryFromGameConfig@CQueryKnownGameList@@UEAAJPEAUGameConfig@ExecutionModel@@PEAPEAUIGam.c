/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18018B690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800CC550 (_alloca_probe.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18018B0B0 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x18018B26C (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x18018C570 (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z.c)
 *     ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x18018CD68 (-StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x18018CE38 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig(
        CQueryKnownGameList *this,
        struct ExecutionModel::GameConfig *a2,
        struct KnownGameList::IGameEntry **a3)
{
  struct KnownGameList::IEnumerateEntries **v6; // rdi
  const unsigned __int16 *v7; // rax
  __int64 v8; // r12
  int TOCIndexByIdentifier; // eax
  unsigned int v10; // ebx
  struct KnownGameList::IEnumerateEntries **v12; // rbx
  int v13; // esi
  __int64 v14; // rdx
  int EnumerateEntriesInstance; // eax
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r14d
  const unsigned __int16 *v21; // r9
  unsigned int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  __int64 v27; // r8
  int v28; // eax
  unsigned __int16 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int16 **v32; // [rsp+20h] [rbp-E0h]
  unsigned int v33; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v34[3]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 *v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  KnownGameList *v40; // [rsp+60h] [rbp-A0h] BYREF
  KnownGameList *v41; // [rsp+68h] [rbp-98h] BYREF
  struct KnownGameList::IEnumerateEntries **v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h]
  struct KnownGameList::IEnumerateEntries *v44[512]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10C8h] [rbp+FC8h]

  v43 = -2LL;
  v6 = 0LL;
  *a3 = 0LL;
  v7 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
  *(_QWORD *)v39 = v7;
  v8 = -1LL;
  do
    ++v8;
  while ( v7[v8] );
  TOCIndexByIdentifier = CQueryKnownGameList::GetTOCIndexByIdentifier(this, v7, &v33);
  v10 = TOCIndexByIdentifier;
  if ( TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)TOCIndexByIdentifier);
    return v10;
  }
  v12 = v44;
  v42 = 0LL;
  v34[0] = 4096;
  v13 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, _DWORD *))(*(_QWORD *)this + 96LL))(
          this,
          v33,
          v44,
          v34);
  if ( v13 )
  {
    if ( v13 != -2147024774 )
    {
      if ( v13 >= 0 )
        goto LABEL_63;
      v14 = 398LL;
      goto LABEL_14;
    }
    v12 = (struct KnownGameList::IEnumerateEntries **)operator new[](
                                                        v34[0],
                                                        (const struct std::nothrow_t *)&std::nothrow);
    if ( !v12 )
    {
      v13 = -2147024882;
      v14 = 403LL;
      goto LABEL_14;
    }
    operator delete[](0LL);
    v6 = v12;
    v42 = v12;
    v13 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, _DWORD *))(*(_QWORD *)this + 96LL))(
            this,
            v33,
            v12,
            v34);
    if ( v13 < 0 )
    {
      v14 = 407LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_63;
    }
  }
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (KnownGameList *)&v36,
                               v12,
                               (unsigned __int8 *)v34[0]);
  v13 = EnumerateEntriesInstance;
  if ( EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)EnumerateEntriesInstance);
    goto LABEL_62;
  }
  v13 = 0;
  *(_QWORD *)&v34[1] = 0LL;
  v16 = v36;
  do
  {
LABEL_18:
    v17 = *(_QWORD *)&v34[1];
    if ( *(_QWORD *)&v34[1] )
    {
      *(_QWORD *)&v34[1] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 24LL))(v16, &v34[1]);
    if ( v18 )
    {
      if ( v18 == 1 )
        goto LABEL_59;
      goto LABEL_58;
    }
    v40 = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, KnownGameList **, unsigned int *))(**(_QWORD **)&v34[1] + 24LL))(
            *(_QWORD *)&v34[1],
            &v40,
            &v37);
    if ( v13 < 0 )
    {
      v30 = 424LL;
      goto LABEL_56;
    }
    v19 = KnownGameList::StrCmpInsensitive(
            v40,
            (const unsigned __int16 *)v37,
            v39[0],
            (const unsigned __int16 *)(unsigned int)v8,
            (unsigned int)v32);
    v13 = 0;
    if ( v19 > 0 )
      goto LABEL_59;
  }
  while ( v19 );
  v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&v34[1] + 40LL))(*(_QWORD *)&v34[1], &v33);
  if ( v13 < 0 )
  {
    v30 = 439LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_60;
  }
  v20 = 0;
  if ( (_WORD)v33 )
  {
    while ( 1 )
    {
      v41 = 0LL;
      v32 = &v35;
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, KnownGameList **))(**(_QWORD **)&v34[1] + 56LL))(
              *(_QWORD *)&v34[1],
              v20,
              &v38,
              &v41);
      if ( v13 < 0 )
        break;
      v13 = 0;
      if ( v38 )
      {
        if ( v38 == 1 )
        {
          v25 = 0;
          if ( !*((_DWORD *)a2 + 4) )
            goto LABEL_18;
          v23 = *((_QWORD *)a2 + 1);
          while ( 1 )
          {
            v24 = v25;
            if ( *(_DWORD *)(v23 + 16LL * v25) == 1 )
              break;
            if ( ++v25 >= *((_DWORD *)a2 + 4) )
              goto LABEL_18;
          }
        }
        else
        {
          if ( v38 != 2 )
          {
            v13 = -2147418113;
            v30 = 490LL;
            goto LABEL_56;
          }
          v26 = 0;
          if ( !*((_DWORD *)a2 + 4) )
            goto LABEL_18;
          v23 = *((_QWORD *)a2 + 1);
          while ( 1 )
          {
            v24 = v26;
            if ( *(_DWORD *)(v23 + 16LL * v26) == 2 )
              break;
            if ( ++v26 >= *((_DWORD *)a2 + 4) )
              goto LABEL_18;
          }
        }
      }
      else
      {
        v22 = 0;
        if ( !*((_DWORD *)a2 + 4) )
          goto LABEL_18;
        v23 = *((_QWORD *)a2 + 1);
        while ( 1 )
        {
          v24 = v22;
          if ( !*(_DWORD *)(v23 + 16LL * v22) )
            break;
          if ( ++v22 >= *((_DWORD *)a2 + 4) )
            goto LABEL_18;
        }
      }
      v27 = *(_QWORD *)(v23 + 16 * v24 + 8);
      if ( !v27 || !KnownGameList::StrStrInsensitive(v41, (const unsigned __int16 *)(unsigned int)v35, v27, v21) )
        goto LABEL_18;
      if ( ++v20 >= (unsigned __int16)v33 )
        goto LABEL_48;
    }
    v30 = 451LL;
    goto LABEL_56;
  }
LABEL_48:
  v35 = 0LL;
  *(_QWORD *)v39 = *(_QWORD *)&v34[1];
  v28 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
          &v35,
          (struct KnownGameList::IGameEntry **)v39);
  v13 = v28;
  if ( v28 >= 0 )
  {
    *a3 = (struct KnownGameList::IGameEntry *)v35;
    v13 = 0;
LABEL_58:
    if ( *a3 )
      goto LABEL_60;
LABEL_59:
    v13 = -2147023728;
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x206,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v28);
  v29 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v29 + 16LL))(v29);
  }
LABEL_60:
  v31 = *(_QWORD *)&v34[1];
  if ( *(_QWORD *)&v34[1] )
  {
    *(_QWORD *)&v34[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_63:
  operator delete[](v6);
  return (unsigned int)v13;
}
