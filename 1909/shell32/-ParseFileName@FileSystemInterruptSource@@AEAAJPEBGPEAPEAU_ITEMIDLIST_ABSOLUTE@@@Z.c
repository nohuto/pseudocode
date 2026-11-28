/*
 * XREFs of ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A2E5C
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x1800A31A0 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1802575C0 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILClone @ 0x1800A1770 (ILClone.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  bool v6; // cf
  HRESULT v7; // ebx
  char *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rcx
  const ITEMIDLIST *v12; // r14
  void *v13; // r15
  const ITEMIDLIST *v14; // rcx
  unsigned int v15; // esi
  int v16; // edx
  _WORD *v17; // rcx
  __int64 v18; // r12
  ITEMIDLIST *v19; // rax
  LPITEMIDLIST v20; // rdi
  void *v21; // rcx
  LPBC v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  __int64 p_Src; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  char v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h] BYREF
  char v32[588]; // [rsp+74h] [rbp-8Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 287) )
  {
    v7 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8000FFFFLL);
    return (unsigned int)v7;
  }
  memset_0(v32, 0, sizeof(v32));
  v6 = *((_BYTE *)this + 180) != 0;
  ppbc = 0LL;
  v25 = 0LL;
  v7 = -2147024882;
  v31 = v6 ? 0x10 : 0;
  v8 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CFileSysBindData::`vftable';
    memset_0(v8 + 40, 0, 0x250uLL);
    *((_QWORD *)v8 + 2) = 0LL;
    *(_OWORD *)(v8 + 24) = xmmword_1805D1A28;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v8)(
           v8,
           &GUID_01e18d10_4d8b_11d2_855d_006008059367,
           &v25);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL))(v25, &v31);
    ppbc = 0LL;
    v7 = CreateBindCtx(0, &ppbc);
    if ( v7 >= 0 )
    {
      p_Src = 16LL;
      v29 = 4096LL;
      v7 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &p_Src);
      if ( v7 < 0 )
        SafeRelease<IUpdatableItemSet>(&ppbc, v9);
    }
    if ( v7 >= 0 )
      ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
        ppbc,
        L"File System Bind Data",
        v25);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v7 >= 0 )
    {
      v10 = *((_QWORD *)this + 287);
      p_Src = (__int64)&Src;
      Src = 0LL;
      v29 = 0LL;
      v30 = 1;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPBC, const unsigned __int16 *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v10 + 24LL))(
             v10,
             0LL,
             ppbc,
             a2,
             0LL,
             &v29,
             0LL);
      if ( v30 )
      {
        v11 = *(void **)p_Src;
        *(_QWORD *)p_Src = v29;
        if ( v11 )
          CoTaskMemFree(v11);
      }
      if ( v7 < 0 )
      {
        v24 = 4302LL;
        goto LABEL_42;
      }
      v12 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
      v13 = Src;
      if ( v12 )
      {
        v14 = v12;
        if ( Src )
        {
          v15 = 2;
          v16 = 2;
          do
          {
            if ( !v14->mkid.cb )
              break;
            v16 += v14->mkid.cb;
            v14 = (const ITEMIDLIST *)((char *)v14 + v14->mkid.cb);
          }
          while ( v14 );
          v17 = Src;
          v18 = (unsigned int)(v16 - 2);
          do
          {
            if ( !*v17 )
              break;
            v15 += (unsigned __int16)*v17;
            v17 = (_WORD *)((char *)v17 + (unsigned __int16)*v17);
          }
          while ( v17 );
          v19 = (ITEMIDLIST *)CoTaskMemAlloc(v15 + (unsigned int)v18);
          v20 = v19;
          if ( v19 )
          {
            memset_0(v19, 0, v15 + (unsigned int)v18);
            memcpy_0(v20, v12, (unsigned int)v18);
            memcpy_0((char *)v20 + v18, v13, v15);
          }
          goto LABEL_27;
        }
      }
      else
      {
        if ( !Src )
        {
          v20 = 0LL;
LABEL_27:
          *a3 = v20;
          if ( v20 )
          {
            v7 = 0;
            goto LABEL_29;
          }
          v7 = -2147024882;
          v24 = 4304LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)v7);
LABEL_29:
          v21 = Src;
          Src = 0LL;
          if ( v21 )
            CoTaskMemFree(v21);
          goto LABEL_31;
        }
        v14 = (const ITEMIDLIST *)Src;
      }
      v20 = ILClone(v14);
      goto LABEL_27;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10CB,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v7);
LABEL_31:
  v22 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v22->lpVtbl->Release)(v22);
  }
  return (unsigned int)v7;
}
