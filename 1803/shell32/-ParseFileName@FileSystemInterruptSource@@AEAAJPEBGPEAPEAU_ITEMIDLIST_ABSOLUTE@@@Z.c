/*
 * XREFs of ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002D350
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x18002D040 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18014CB60 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800371C0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x180037250 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800372D0 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  CFileSysBindData *v7; // rdi
  __int64 (__fastcall *v8)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *v10)(CCachedSTAObject *__hidden); // rax
  __int64 (__fastcall *v11)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rax
  void (*v12)(void); // rax
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  __int64 v15; // rdi
  void *v16; // rcx
  const void *v17; // r12
  void *v18; // r15
  unsigned int v19; // edi
  unsigned __int16 *v20; // rdx
  int v21; // r8d
  unsigned __int16 v22; // ax
  __int64 v23; // r14
  unsigned __int16 *v24; // rdx
  unsigned __int16 v25; // cx
  ITEMIDLIST *v26; // rax
  LPITEMIDLIST v27; // rsi
  LPBC v28; // rcx
  int v30; // [rsp+28h] [rbp-E0h]
  CCachedSTAObject *v31; // [rsp+48h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-B8h] BYREF
  void *Src; // [rsp+58h] [rbp-B0h] BYREF
  __int64 p_Src; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h]
  int v36; // [rsp+70h] [rbp-98h]
  struct _WIN32_FIND_DATAW v37; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 280) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1077,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8000FFFFLL,
      v30);
    return 2147549183LL;
  }
  memset_0(&v37, 0, sizeof(v37));
  if ( *((_BYTE *)this + 128) )
    v37.dwFileAttributes = 16;
  else
    v37.dwFileAttributes = 0;
  ppbc = 0LL;
  v31 = 0LL;
  v6 = -2147024882;
  v7 = (CFileSysBindData *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *(_QWORD *)v7 = &CFileSysBindData::`vftable';
    memset_0((char *)v7 + 40, 0, 0x250uLL);
    *((_QWORD *)v7 + 2) = 0LL;
    *(_OWORD *)((char *)v7 + 24) = xmmword_18054DC60;
    v8 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v7;
    if ( v8 == CFileSysBindData::QueryInterface )
      Interface = CFileSysBindData::QueryInterface(v7, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v31);
    else
      Interface = v8(v7, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v31);
    v6 = Interface;
    v10 = *(unsigned int (__fastcall **)(CCachedSTAObject *__hidden))(*(_QWORD *)v7 + 16LL);
    if ( v10 == CCachedSTAObject::Release )
      CCachedSTAObject::Release(v7);
    else
      v10(v7);
  }
  if ( v6 >= 0 )
  {
    v11 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v31 + 24LL);
    if ( v11 == CFileSysBindData::SetFindData )
      CFileSysBindData::SetFindData(v31, &v37);
    else
      v11(v31, &v37);
    ppbc = 0LL;
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      p_Src = 16LL;
      v35 = 4096LL;
      v6 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &p_Src);
      if ( v6 < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
    }
    if ( v6 >= 0 )
      ((void (__fastcall *)(LPBC, const unsigned __int16 *, CCachedSTAObject *))ppbc->lpVtbl->RegisterObjectParam)(
        ppbc,
        L"File System Bind Data",
        v31);
    v12 = *(void (**)(void))(*(_QWORD *)v31 + 16LL);
    if ( (char *)v12 == (char *)CCachedSTAObject::Release )
      CCachedSTAObject::Release(v31);
    else
      v12();
    if ( v6 >= 0 )
    {
      v13 = *((_QWORD *)this + 280);
      p_Src = (__int64)&Src;
      Src = 0LL;
      v35 = 0LL;
      LOBYTE(v36) = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPBC, const unsigned __int16 *))(*(_QWORD *)v13 + 24LL))(
             v13,
             0LL,
             ppbc,
             a2);
      if ( (_BYTE)v36 )
      {
        v14 = (_QWORD *)p_Src;
        v15 = v35;
        v16 = *(void **)p_Src;
        if ( v35 != *(_QWORD *)p_Src )
        {
          if ( v16 )
            CoTaskMemFree(v16);
          *v14 = v15;
        }
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1080,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v6,
          0);
        goto LABEL_38;
      }
      v17 = (const void *)*((_QWORD *)this + 5);
      v18 = Src;
      if ( v17 )
      {
        if ( Src )
        {
          v19 = 2;
          v20 = (unsigned __int16 *)*((_QWORD *)this + 5);
          v21 = 2;
          do
          {
            v22 = *v20;
            if ( !*v20 )
              break;
            v21 += v22;
            v20 = (unsigned __int16 *)((char *)v20 + v22);
          }
          while ( v20 );
          v23 = (unsigned int)(v21 - 2);
          v24 = (unsigned __int16 *)Src;
          do
          {
            v25 = *v24;
            if ( !*v24 )
              break;
            v19 += v25;
            v24 = (unsigned __int16 *)((char *)v24 + v25);
          }
          while ( v24 );
          v26 = (ITEMIDLIST *)CoTaskMemAlloc(v19 + (unsigned int)v23);
          v27 = v26;
          if ( v26 )
          {
            memset_0(v26, 0, v19 + (unsigned int)v23);
            memcpy_0(v27, v17, (unsigned int)v23);
            memcpy_0((char *)v27 + v23, v18, v19);
          }
        }
        else
        {
          v27 = ILClone(*((LPCITEMIDLIST *)this + 5));
        }
      }
      else
      {
        if ( !Src )
        {
          *a3 = 0LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1082,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)0x8007000ELL,
            0);
          v6 = -2147024882;
LABEL_38:
          if ( Src )
            CoTaskMemFree(Src);
          goto LABEL_40;
        }
        v27 = ILClone((LPCITEMIDLIST)Src);
      }
      *a3 = v27;
      if ( v27 )
      {
        v6 = 0;
        goto LABEL_38;
      }
      goto LABEL_52;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x107D,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v6,
    v30);
LABEL_40:
  v28 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v28->lpVtbl->Release)(v28);
  }
  return (unsigned int)v6;
}
