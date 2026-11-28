/*
 * XREFs of ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036424
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1800361EC (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ILCombine @ 0x180038250 (ILCombine.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  bool v6; // cf
  HRESULT v7; // ebx
  char *v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rdi
  void *v12; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  LPBC v14; // rcx
  int v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-B0h] BYREF
  __int64 p_pidl2; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h]
  char v22; // [rsp+68h] [rbp-98h]
  _DWORD v23[148]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  *a3 = 0LL;
  if ( *((_QWORD *)this + 280) )
  {
    memset_0(v23, 0, sizeof(v23));
    v6 = *((_BYTE *)this + 128) != 0;
    ppbc = 0LL;
    v17 = 0LL;
    v7 = -2147024882;
    v23[0] = v6 ? 0x10 : 0;
    v8 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      *((_DWORD *)v8 + 2) = 1;
      *(_QWORD *)v8 = &CFileSysBindData::`vftable';
      memset_0(v8 + 40, 0, 0x250uLL);
      *((_QWORD *)v8 + 2) = 0LL;
      *(_OWORD *)(v8 + 24) = xmmword_1805C7390;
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
             &v17);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7 < 0 )
      goto LABEL_30;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v17 + 24LL))(v17, v23);
    ppbc = 0LL;
    v7 = CreateBindCtx(0, &ppbc);
    if ( v7 >= 0 )
    {
      p_pidl2 = 16LL;
      v21 = 4096LL;
      v7 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &p_pidl2);
      if ( v7 < 0 )
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
    }
    if ( v7 >= 0 )
      ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
        ppbc,
        L"File System Bind Data",
        v17);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v7 < 0 )
    {
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107F,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)v7,
        v16);
    }
    else
    {
      v9 = *((_QWORD *)this + 280);
      p_pidl2 = (__int64)&pidl2;
      pidl2 = 0LL;
      v21 = 0LL;
      v22 = 1;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPBC, const unsigned __int16 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             0LL,
             ppbc,
             a2);
      if ( v22 )
      {
        v10 = (_QWORD *)p_pidl2;
        v11 = v21;
        v12 = *(void **)p_pidl2;
        if ( v21 != *(_QWORD *)p_pidl2 )
        {
          if ( v12 )
            CoTaskMemFree(v12);
          *v10 = v11;
        }
      }
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1082,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v7,
          0);
      }
      else
      {
        v13 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(*((LPCITEMIDLIST *)this + 5), pidl2);
        *a3 = v13;
        if ( v13 )
        {
          v7 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1084,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)0x8007000ELL,
            0);
          v7 = -2147024882;
        }
      }
      if ( pidl2 )
        CoTaskMemFree((LPVOID)pidl2);
    }
    v14 = ppbc;
    if ( ppbc )
    {
      ppbc = 0LL;
      ((void (__fastcall *)(LPBC))v14->lpVtbl->Release)(v14);
    }
  }
  else
  {
    v7 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1079,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8000FFFFLL,
      v16);
  }
  return (unsigned int)v7;
}
