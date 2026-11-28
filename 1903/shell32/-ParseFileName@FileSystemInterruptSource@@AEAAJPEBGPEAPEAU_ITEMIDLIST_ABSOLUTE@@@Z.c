/*
 * XREFs of ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005BE9C
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x18005C1E0 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x180257F40 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  bool v6; // cf
  HRESULT v7; // ebx
  char *v8; // rdi
  __int64 v9; // rcx
  void *v10; // rcx
  const ITEMIDLIST *v11; // r14
  void *v12; // r15
  const ITEMIDLIST *v13; // rcx
  unsigned int v14; // esi
  int v15; // edx
  _WORD *v16; // rcx
  __int64 v17; // r12
  ITEMIDLIST *v18; // rax
  LPITEMIDLIST v19; // rdi
  void *v20; // rcx
  LPBC v21; // rcx
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  __int64 p_Src; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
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
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8000FFFFLL,
      v24);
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
    *(_OWORD *)(v8 + 24) = xmmword_1805CB280;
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
        SafeRelease<IUpdatableItemSet>(&ppbc);
    }
    if ( v7 >= 0 )
      ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
        ppbc,
        L"File System Bind Data",
        v25);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v7 >= 0 )
    {
      v9 = *((_QWORD *)this + 287);
      p_Src = (__int64)&Src;
      Src = 0LL;
      v29 = 0LL;
      v30 = 1;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPBC, const unsigned __int16 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             0LL,
             ppbc,
             a2);
      if ( v30 )
      {
        v10 = *(void **)p_Src;
        *(_QWORD *)p_Src = v29;
        if ( v10 )
          CoTaskMemFree(v10);
      }
      if ( v7 < 0 )
      {
        v23 = 4302LL;
        goto LABEL_42;
      }
      v11 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
      v12 = Src;
      if ( v11 )
      {
        v13 = v11;
        if ( Src )
        {
          v14 = 2;
          v15 = 2;
          do
          {
            if ( !v13->mkid.cb )
              break;
            v15 += v13->mkid.cb;
            v13 = (const ITEMIDLIST *)((char *)v13 + v13->mkid.cb);
          }
          while ( v13 );
          v16 = Src;
          v17 = (unsigned int)(v15 - 2);
          do
          {
            if ( !*v16 )
              break;
            v14 += (unsigned __int16)*v16;
            v16 = (_WORD *)((char *)v16 + (unsigned __int16)*v16);
          }
          while ( v16 );
          v18 = (ITEMIDLIST *)CoTaskMemAlloc(v14 + (unsigned int)v17);
          v19 = v18;
          if ( v18 )
          {
            memset_0(v18, 0, v14 + (unsigned int)v17);
            memcpy_0(v19, v11, (unsigned int)v17);
            memcpy_0((char *)v19 + v17, v12, v14);
          }
          goto LABEL_27;
        }
      }
      else
      {
        if ( !Src )
        {
          v19 = 0LL;
LABEL_27:
          *a3 = v19;
          if ( v19 )
          {
            v7 = 0;
            goto LABEL_29;
          }
          v7 = -2147024882;
          v23 = 4304LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)v7,
            0);
LABEL_29:
          v20 = Src;
          Src = 0LL;
          if ( v20 )
            CoTaskMemFree(v20);
          goto LABEL_31;
        }
        v13 = (const ITEMIDLIST *)Src;
      }
      v19 = ILClone(v13);
      goto LABEL_27;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10CB,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v7,
    v24);
LABEL_31:
  v21 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v21->lpVtbl->Release)(v21);
  }
  return (unsigned int)v7;
}
