/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18052AB88
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18052B018 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18052A4B4 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x18052A584 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18052A60C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18052A754 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x18052A86C (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18052AA88 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2,
        int a3)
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
  void **v17; // rax
  void **v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // eax
  void *v21; // rax
  int v22; // r12d
  struct _WIN32_FIND_DATAW *v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  void *lpMem; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h]
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  void *v40[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v41; // [rsp+80h] [rbp-80h] BYREF

  v40[1] = *((void **)this + 9);
  v3 = 0LL;
  v4 = a3;
  v40[2] = *((void **)this + 6);
  v34 = a3;
  v6 = 0;
  v40[0] = 0LL;
  v7 = 0;
  lpMem = 0LL;
  appended = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( appended )
    goto LABEL_85;
  *((_DWORD *)this + 8) = v4;
  v9 = v4 & 3;
  if ( v9 == 2 )
  {
    v10 = *((_QWORD *)this + 9);
    v11 = *((_QWORD *)this + 6);
    v12 = *((_QWORD *)this + 1);
    v37 = 0LL;
    v38 = v10;
    v13 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v39 = v11;
    appended = v13(v11, v12, &v37, &v41);
    if ( appended - 2 > 1 )
    {
      if ( appended
        || (appended = Common::DirectoryTreeWalker::Visit(
                         this,
                         *((_QWORD *)this + 2),
                         *((unsigned __int16 **)this + 1),
                         &v41,
                         &v33)) != 0 )
      {
LABEL_25:
        anonymous_namespace_::FindFileHandle::Close((__int64)&v37);
        goto LABEL_85;
      }
      if ( v33 )
        v7 = v33;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v37);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v40, (struct _WIN32_FIND_DATAW **)&lpMem);
  v16 = 0LL;
  appended = Handle;
  if ( Handle )
  {
LABEL_84:
    v3 = (struct _WIN32_FIND_DATAW *)lpMem;
    goto LABEL_85;
  }
LABEL_10:
  v3 = (struct _WIN32_FIND_DATAW *)lpMem;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v6 )
        goto LABEL_42;
      if ( !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v15, v3) )
      {
        v20 = Common::DirectoryTreeWalker::Visit(
                this,
                *((_QWORD *)this + 2),
                *((unsigned __int16 **)this + 1),
                v3,
                &v35);
        v16 = 0LL;
        appended = v20;
        if ( v20 )
          goto LABEL_85;
        appended = v35;
        goto LABEL_37;
      }
      if ( v3->cFileName[0] == 46
        && (v3->cFileName[1] == (_WORD)v16 || v3->cFileName[1] == 46 && v3->cFileName[2] == (_WORD)v16) )
      {
        goto LABEL_37;
      }
      appended = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v3->cFileName);
      if ( appended )
        goto LABEL_85;
      if ( (v4 & 2) != 0 )
      {
        appended = Common::DirectoryTreeWalker::Visit(
                     this,
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 **)this + 1),
                     v3,
                     &v33);
        if ( appended )
          goto LABEL_85;
        if ( v33 && v33 != 3 && !v7 )
          v7 = v33;
      }
      v17 = (void **)DirectUI::HAllocAndZero((DirectUI *)0x18);
      v18 = v17;
      if ( v17 )
      {
        *v17 = *(void **)this;
        v17[1] = v40[0];
        v17[2] = v3;
      }
      else
      {
        v18 = 0LL;
      }
      if ( !v18 )
      {
        appended = 14;
        goto LABEL_85;
      }
      *(_QWORD *)this = v18;
      lpMem = 0LL;
      v40[0] = 0LL;
      v19 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v40, (struct _WIN32_FIND_DATAW **)&lpMem);
      appended = v19;
      if ( v19 == 2 )
        break;
      v16 = 0LL;
      if ( !v19 )
        goto LABEL_10;
      if ( v19 != 3 )
        goto LABEL_84;
      v3 = (struct _WIN32_FIND_DATAW *)lpMem;
LABEL_37:
      if ( appended )
      {
        if ( appended == 18 )
          goto LABEL_45;
        if ( appended != 3 && !v7 )
          v7 = appended;
      }
LABEL_42:
      if ( appended != 18 && appended != 3 )
      {
        appended = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *, __int64))this + 8))(
                     *((_QWORD *)this + 6),
                     v40[0],
                     v3,
                     v16);
        v16 = 0LL;
      }
LABEL_45:
      if ( appended )
        goto LABEL_46;
      v6 = v16;
    }
    v3 = (struct _WIN32_FIND_DATAW *)lpMem;
    appended = 18;
LABEL_46:
    CZeroInitNew::operator delete(v3);
    v3 = 0LL;
    anonymous_namespace_::FindFileHandle::Close((__int64)v40);
    if ( appended != 18 && appended != 3 )
      goto LABEL_85;
    v21 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      v22 = 0;
    }
    else
    {
      v22 = 1;
      if ( v9 )
        break;
    }
    v23 = 0LL;
    if ( v22 )
    {
      v24 = *((_QWORD *)this + 9);
      v25 = *((_QWORD *)this + 1);
      v37 = 0LL;
      v26 = *((_QWORD *)this + 6);
      v38 = v24;
      v27 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
      v39 = v26;
      appended = v27(v26, v25, &v37, &v41);
      if ( appended - 2 > 1 )
      {
        if ( appended )
          goto LABEL_25;
        v23 = &v41;
      }
      anonymous_namespace_::FindFileHandle::Close((__int64)&v37);
    }
    else if ( v21 )
    {
      v23 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v21 + 2);
    }
    if ( appended - 2 <= 1 )
    {
      appended = 0;
    }
    else
    {
      if ( (v34 & 2) != 0 )
      {
        appended = 0;
        goto LABEL_70;
      }
      appended = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v23,
                   &v36);
      if ( appended )
        goto LABEL_85;
      appended = v36;
    }
    if ( appended && appended != 3 && !v7 )
      v7 = appended;
LABEL_70:
    if ( v22 )
      break;
    v28 = *(_QWORD **)this;
    v3 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
    v40[0] = *(void **)(*(_QWORD *)this + 8LL);
    *(_QWORD *)this = *v28;
    CZeroInitNew::operator delete(v28);
    v29 = *((_QWORD *)this + 2) - 1LL;
    if ( *((_QWORD *)this + 2) == 1LL )
    {
      v16 = 0LL;
    }
    else
    {
      v30 = *((_QWORD *)this + 1);
      v16 = 0LL;
      v15 = (Common::DirectoryTreeWalker *)(v30 + 2 * v29);
      while ( *(_WORD *)v15 != 92 )
      {
        v15 = (Common::DirectoryTreeWalker *)((char *)v15 - 2);
        if ( !--v29 )
          goto LABEL_78;
      }
      *(_WORD *)(v30 + 2 * v29) = 0;
    }
LABEL_78:
    LOBYTE(v4) = v34;
    v6 = 1;
    *((_QWORD *)this + 2) = v29;
  }
  if ( v7 )
  {
    appended = v7;
  }
  else if ( appended == 18 || appended == 3 )
  {
    appended = 0;
  }
LABEL_85:
  CZeroInitNew::operator delete(v3);
  anonymous_namespace_::FindFileHandle::Close((__int64)v40);
  return appended;
}
