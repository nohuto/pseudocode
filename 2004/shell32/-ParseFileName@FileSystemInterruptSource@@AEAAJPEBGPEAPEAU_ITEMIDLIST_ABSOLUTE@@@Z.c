/*
 * XREFs of ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800644C8
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180064820 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18027EA00 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall FileSystemInterruptSource::ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  char *v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rsi
  const ITEMIDLIST *v12; // r15
  const ITEMIDLIST *v13; // rcx
  unsigned int v14; // r14d
  int v15; // edx
  __int64 v16; // r12
  _WORD *v17; // rcx
  ITEMIDLIST *v18; // rax
  LPITEMIDLIST v19; // rdi
  void *v20; // rcx
  LPBC v21; // rcx
  int v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  __int64 p_Src; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h]
  char v29; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+70h] [rbp-90h] BYREF
  char v31[588]; // [rsp+74h] [rbp-8Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 287) )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E1,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (const char *)0x8000FFFFLL,
      v23);
    return (unsigned int)v6;
  }
  memset_0(v31, 0, sizeof(v31));
  v30 = *((_BYTE *)this + 180) != 0 ? 0x10 : 0;
  ppbc = 0LL;
  v24 = 0LL;
  v6 = -2147024882;
  v7 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  p_Src = (__int64)v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = &CFileSysBindData::`vftable';
    *((_DWORD *)v7 + 2) = 1;
    memset_0(v7 + 40, 0, 0x250uLL);
    *((_QWORD *)v7 + 2) = 0LL;
    *(_OWORD *)(v7 + 24) = xmmword_1805F4C28;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v7)(
           v7,
           &GUID_01e18d10_4d8b_11d2_855d_006008059367,
           &v24);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 24LL))(v24, &v30);
    ppbc = 0LL;
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      p_Src = 16LL;
      v28 = 4096LL;
      v6 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &p_Src);
      if ( v6 < 0 )
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
    }
    if ( v6 >= 0 )
      ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
        ppbc,
        L"File System Bind Data",
        v24);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    if ( v6 >= 0 )
    {
      Src = 0LL;
      v8 = (__int64 *)*((_QWORD *)this + 287);
      v9 = *v8;
      p_Src = (__int64)&Src;
      v28 = 0LL;
      v29 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPBC, const unsigned __int16 *))(v9 + 24))(v8, 0LL, ppbc, a2);
      if ( v29 )
      {
        v10 = *(void **)p_Src;
        *(_QWORD *)p_Src = v28;
        if ( v10 )
          CoTaskMemFree(v10);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10EA,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (const char *)(unsigned int)v6,
          0);
        goto LABEL_29;
      }
      v11 = Src;
      v12 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
      if ( v12 )
      {
        v13 = v12;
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
          v16 = (unsigned int)(v15 - 2);
          v17 = Src;
          do
          {
            if ( !*v17 )
              break;
            v14 += (unsigned __int16)*v17;
            v17 = (_WORD *)((char *)v17 + (unsigned __int16)*v17);
          }
          while ( v17 );
          v18 = (ITEMIDLIST *)CoTaskMemAlloc(v14 + (unsigned int)v16);
          v19 = v18;
          if ( v18 )
          {
            memset_0(v18, 0, v14 + (unsigned int)v16);
            memcpy_0(v19, v12, (unsigned int)v16);
            memcpy_0((char *)v19 + v16, v11, v14);
          }
          goto LABEL_27;
        }
      }
      else
      {
        if ( !Src )
        {
          v19 = 0LL;
          goto LABEL_27;
        }
        v13 = (const ITEMIDLIST *)Src;
      }
      v19 = ILClone(v13);
LABEL_27:
      *a3 = v19;
      if ( v19 )
      {
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10EC,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (const char *)0x8007000ELL,
          0);
        v6 = -2147024882;
      }
LABEL_29:
      v20 = Src;
      Src = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
      goto LABEL_31;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10E7,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (const char *)(unsigned int)v6,
    v23);
LABEL_31:
  v21 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v21->lpVtbl->Release)(v21);
  }
  return (unsigned int)v6;
}
