/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800D323C
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800D368C (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800D2B60 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x1800D2C30 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800D2CF4 (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800D2E54 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800D2FD8 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800D30E0 (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1800D3144 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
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
  void *v19; // r15
  struct _WIN32_FIND_DATAW *v20; // r12
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  _QWORD *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h]
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h]
  __int64 v36; // [rsp+58h] [rbp-A8h]
  void *v37[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v38; // [rsp+80h] [rbp-80h] BYREF

  v37[1] = *((void **)this + 9);
  v3 = 0LL;
  v4 = a3;
  v37[2] = *((void **)this + 6);
  v31 = a3;
  v6 = 0;
  v37[0] = 0LL;
  v7 = 0;
  P = 0LL;
  appended = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( appended )
    goto LABEL_78;
  *((_DWORD *)this + 8) = v4;
  v9 = v4 & 3;
  if ( v9 == 2 )
  {
    v10 = *((_QWORD *)this + 9);
    v11 = *((_QWORD *)this + 6);
    v12 = *((_QWORD *)this + 1);
    v34 = 0LL;
    v35 = v10;
    v13 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v36 = v11;
    appended = v13(v11, v12, &v34, &v38);
    if ( appended - 2 > 1 )
    {
      if ( appended
        || (appended = Common::DirectoryTreeWalker::Visit(
                         this,
                         *((_QWORD *)this + 2),
                         *((unsigned __int16 **)this + 1),
                         &v38,
                         &v30)) != 0 )
      {
LABEL_27:
        anonymous_namespace_::FindFileHandle::Close((__int64)&v34);
        goto LABEL_78;
      }
      if ( v30 )
        v7 = v30;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v34);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v37, (struct _WIN32_FIND_DATAW **)&P);
  v16 = 0LL;
  appended = Handle;
  if ( Handle )
  {
LABEL_77:
    v3 = (struct _WIN32_FIND_DATAW *)P;
    goto LABEL_78;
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
                &v32);
        v16 = 0LL;
        appended = v18;
        if ( v18 )
          goto LABEL_78;
        appended = v32;
        goto LABEL_33;
      }
      if ( v3->cFileName[0] == 46
        && (v3->cFileName[1] == (_WORD)v16 || v3->cFileName[1] == 46 && v3->cFileName[2] == (_WORD)v16) )
      {
        goto LABEL_33;
      }
      appended = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v3->cFileName);
      if ( appended )
        goto LABEL_78;
      if ( (v4 & 2) != 0 )
      {
        appended = Common::DirectoryTreeWalker::Visit(
                     this,
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 **)this + 1),
                     v3,
                     &v30);
        if ( appended )
          goto LABEL_78;
        if ( v30 && v30 != 3 && !v7 )
          v7 = v30;
      }
      appended = FindDataStack::Push(this, v37[0], v3);
      if ( appended )
        goto LABEL_78;
      P = 0LL;
      v37[0] = 0LL;
      v17 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v37, (struct _WIN32_FIND_DATAW **)&P);
      appended = v17;
      if ( v17 == 2 )
        break;
      v16 = 0LL;
      if ( !v17 )
        goto LABEL_10;
      if ( v17 != 3 )
        goto LABEL_77;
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
                     v37[0],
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
    anonymous_namespace_::FindFileHandle::Close((__int64)v37);
    if ( appended != 18 && appended != 3 )
      goto LABEL_78;
    v19 = *(void **)this;
    if ( !*(_QWORD *)this )
    {
      if ( v9 )
        break;
    }
    v20 = 0LL;
    if ( v19 )
    {
      v20 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v19 + 2);
    }
    else
    {
      v21 = *((_QWORD *)this + 9);
      v22 = *((_QWORD *)this + 1);
      v34 = 0LL;
      v23 = *((_QWORD *)this + 6);
      v35 = v21;
      v24 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
      v36 = v23;
      appended = v24(v23, v22, &v34, &v38);
      if ( appended - 2 > 1 )
      {
        if ( appended )
          goto LABEL_27;
        v20 = &v38;
      }
      anonymous_namespace_::FindFileHandle::Close((__int64)&v34);
    }
    if ( appended - 2 <= 1 )
    {
      appended = 0;
    }
    else
    {
      if ( (v31 & 2) != 0 )
      {
        appended = 0;
        goto LABEL_62;
      }
      appended = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v20,
                   &v33);
      if ( appended )
        goto LABEL_78;
      appended = v33;
    }
    if ( appended && appended != 3 && !v7 )
      v7 = appended;
LABEL_62:
    if ( !v19 )
      break;
    v25 = *(_QWORD **)this;
    v3 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
    v37[0] = *(void **)(*(_QWORD *)this + 8LL);
    *(_QWORD *)this = *v25;
    Common::GlobalHeap::Free(v25);
    v26 = *((_QWORD *)this + 2) - 1LL;
    if ( *((_QWORD *)this + 2) == 1LL )
    {
      v16 = 0LL;
    }
    else
    {
      v27 = *((_QWORD *)this + 1);
      v16 = 0LL;
      v15 = (Common::DirectoryTreeWalker *)(v27 + 2 * v26);
      while ( *(_WORD *)v15 != 92 )
      {
        v15 = (Common::DirectoryTreeWalker *)((char *)v15 - 2);
        if ( !--v26 )
          goto LABEL_70;
      }
      *(_WORD *)(v27 + 2 * v26) = 0;
    }
LABEL_70:
    LOBYTE(v4) = v31;
    v6 = 1;
    *((_QWORD *)this + 2) = v26;
  }
  if ( v7 )
  {
    appended = v7;
  }
  else if ( appended == 18 || appended == 3 )
  {
    appended = 0;
  }
LABEL_78:
  Common::GlobalHeap::Free(v3);
  anonymous_namespace_::FindFileHandle::Close((__int64)v37);
  return appended;
}
