/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800EF89C
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800EFD04 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800EF1A0 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x1800EF280 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800EF34C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800EF4A0 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800EF618 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800EF730 (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1800EF79C (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(Common::DirectoryTreeWalker *this, unsigned __int16 *a2, int a3)
{
  struct _WIN32_FIND_DATAW *v3; // rbx
  int v4; // r12d
  int v6; // r15d
  int v7; // r14d
  unsigned int appended; // edi
  int v9; // r13d
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int Handle; // eax
  Common::DirectoryTreeWalker *v15; // rcx
  __int64 v16; // r9
  unsigned int v17; // eax
  unsigned int v18; // eax
  void *v19; // rax
  int v20; // r12d
  struct _WIN32_FIND_DATAW *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h]
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  void *v38[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v39; // [rsp+80h] [rbp-80h] BYREF

  v38[1] = *((void **)this + 9);
  v3 = 0LL;
  v4 = a3;
  v38[2] = *((void **)this + 6);
  v32 = a3;
  v6 = 0;
  v38[0] = 0LL;
  v7 = 0;
  P = 0LL;
  appended = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( appended )
    goto LABEL_80;
  *((_DWORD *)this + 8) = v4;
  v9 = v4 & 3;
  if ( v9 == 2 )
  {
    v10 = *((_QWORD *)this + 9);
    v11 = *((_QWORD *)this + 6);
    v12 = *((_QWORD *)this + 1);
    v35 = 0LL;
    v36 = v10;
    v13 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v37 = v11;
    appended = v13(v11, v12, &v35, &v39);
    if ( appended - 2 > 1 )
    {
      if ( appended
        || (appended = Common::DirectoryTreeWalker::Visit(
                         this,
                         *((_QWORD *)this + 2),
                         *((unsigned __int16 **)this + 1),
                         &v39,
                         &v31)) != 0 )
      {
LABEL_27:
        anonymous_namespace_::FindFileHandle::Close((__int64)&v35);
        goto LABEL_80;
      }
      if ( v31 )
        v7 = v31;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v35);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v38, (struct _WIN32_FIND_DATAW **)&P);
  v16 = 0LL;
  appended = Handle;
  if ( Handle )
  {
LABEL_79:
    v3 = (struct _WIN32_FIND_DATAW *)P;
    goto LABEL_80;
  }
LABEL_10:
  v3 = (struct _WIN32_FIND_DATAW *)P;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v6 )
        goto LABEL_38;
      if ( !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v15, v3) )
      {
        v18 = Common::DirectoryTreeWalker::Visit(
                this,
                *((_QWORD *)this + 2),
                *((unsigned __int16 **)this + 1),
                v3,
                &v33);
        v16 = 0LL;
        appended = v18;
        if ( v18 )
          goto LABEL_80;
        appended = v33;
        goto LABEL_33;
      }
      if ( v3->cFileName[0] == 46
        && (v3->cFileName[1] == (_WORD)v16 || v3->cFileName[1] == 46 && v3->cFileName[2] == (_WORD)v16) )
      {
        goto LABEL_33;
      }
      appended = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v3->cFileName);
      if ( appended )
        goto LABEL_80;
      if ( (v4 & 2) != 0 )
      {
        appended = Common::DirectoryTreeWalker::Visit(
                     this,
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 **)this + 1),
                     v3,
                     &v31);
        if ( appended )
          goto LABEL_80;
        if ( v31 && v31 != 3 && !v7 )
          v7 = v31;
      }
      appended = FindDataStack::Push(this, v38[0], v3);
      if ( appended )
        goto LABEL_80;
      P = 0LL;
      v38[0] = 0LL;
      v17 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v38, (struct _WIN32_FIND_DATAW **)&P);
      appended = v17;
      if ( v17 == 2 )
        break;
      v16 = 0LL;
      if ( !v17 )
        goto LABEL_10;
      if ( v17 != 3 )
        goto LABEL_79;
      v3 = (struct _WIN32_FIND_DATAW *)P;
LABEL_33:
      if ( appended )
      {
        if ( appended == 18 )
          goto LABEL_41;
        if ( appended != 3 && !v7 )
          v7 = appended;
      }
LABEL_38:
      if ( appended != 18 && appended != 3 )
      {
        appended = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *, __int64))this + 8))(
                     *((_QWORD *)this + 6),
                     v38[0],
                     v3,
                     v16);
        v16 = 0LL;
      }
LABEL_41:
      if ( appended )
        goto LABEL_42;
      v6 = v16;
    }
    v3 = (struct _WIN32_FIND_DATAW *)P;
    appended = 18;
LABEL_42:
    Common::GlobalHeap::Free(v3);
    v3 = 0LL;
    anonymous_namespace_::FindFileHandle::Close((__int64)v38);
    if ( appended != 18 && appended != 3 )
      goto LABEL_80;
    v19 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      v20 = 0;
    }
    else
    {
      v20 = 1;
      if ( v9 )
        break;
    }
    v21 = 0LL;
    if ( v20 )
    {
      v22 = *((_QWORD *)this + 9);
      v23 = *((_QWORD *)this + 1);
      v35 = 0LL;
      v24 = *((_QWORD *)this + 6);
      v36 = v22;
      v25 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
      v37 = v24;
      appended = v25(v24, v23, &v35, &v39);
      if ( appended - 2 > 1 )
      {
        if ( appended )
          goto LABEL_27;
        v21 = &v39;
      }
      anonymous_namespace_::FindFileHandle::Close((__int64)&v35);
    }
    else if ( v19 )
    {
      v21 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v19 + 2);
    }
    if ( appended - 2 <= 1 )
    {
      appended = 0;
    }
    else
    {
      if ( (v32 & 2) != 0 )
      {
        appended = 0;
        goto LABEL_66;
      }
      appended = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v21,
                   &v34);
      if ( appended )
        goto LABEL_80;
      appended = v34;
    }
    if ( appended && appended != 3 && !v7 )
      v7 = appended;
LABEL_66:
    if ( v20 )
      break;
    v26 = *(_QWORD **)this;
    v3 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
    v38[0] = *(void **)(*(_QWORD *)this + 8LL);
    *(_QWORD *)this = *v26;
    Common::GlobalHeap::Free(v26);
    v27 = *((_QWORD *)this + 2) - 1LL;
    if ( *((_QWORD *)this + 2) == 1LL )
    {
      v16 = 0LL;
    }
    else
    {
      v28 = *((_QWORD *)this + 1);
      v16 = 0LL;
      v15 = (Common::DirectoryTreeWalker *)(v28 + 2 * v27);
      while ( *(_WORD *)v15 != 92 )
      {
        v15 = (Common::DirectoryTreeWalker *)((char *)v15 - 2);
        if ( !--v27 )
          goto LABEL_74;
      }
      *(_WORD *)(v28 + 2 * v27) = 0;
    }
LABEL_74:
    LOBYTE(v4) = v32;
    v6 = 1;
    *((_QWORD *)this + 2) = v27;
  }
  if ( v7 )
  {
    appended = v7;
  }
  else if ( appended == 18 || appended == 3 )
  {
    appended = 0;
  }
LABEL_80:
  Common::GlobalHeap::Free(v3);
  anonymous_namespace_::FindFileHandle::Close((__int64)v38);
  return appended;
}
