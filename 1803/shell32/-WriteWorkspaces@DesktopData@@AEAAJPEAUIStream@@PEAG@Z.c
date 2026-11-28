/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180004080
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180004D60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteWorkspaces(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int64 i; // rbp
  int PtrAt; // eax
  unsigned int v12; // r14d
  __int64 (__fastcall ***v13)(_QWORD, struct IStream *, unsigned __int16 *); // rcx
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rax
  unsigned __int16 *v21; // rdx
  __int64 v22; // rax
  char *v23; // r8
  unsigned __int16 v24; // r9
  unsigned __int16 *v25; // rax
  __int64 v26; // rbp
  int v27; // eax
  int v28; // r14d
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int16 *v32; // rax
  int v33; // edx
  __int64 v34; // rax
  unsigned __int16 *v35; // rdx
  __int64 v36; // rax
  char *v37; // r9
  unsigned __int16 v38; // r8
  unsigned __int16 *v39; // rax
  int v40; // [rsp+20h] [rbp-268h]
  int v41; // [rsp+30h] [rbp-258h] BYREF
  __int64 v42; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v43[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v42 = *((_QWORD *)this + 6);
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))a2->lpVtbl->Write)(a2, &v42, 8LL, &v41);
    v7 = v6;
    if ( v6 < 0 )
    {
      v18 = (unsigned int)v6;
      v19 = 17LL;
      goto LABEL_35;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v43, 0x100uLL, L"    Workspace Count: %d");
    if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -2147024774 )
    {
      v19 = 47LL;
LABEL_34:
      v18 = v7;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v18,
        v40);
      if ( (v7 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B9,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)v7,
          v40);
        return v7;
      }
      goto LABEL_8;
    }
    v7 = StringCchCatW(a3, 0xFA00uLL, v43);
    if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -2147024774 )
    {
      v19 = 49LL;
      goto LABEL_34;
    }
    v8 = 64000LL;
    v9 = a3;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v7 = -2147024809;
    if ( v8 )
      v7 = 0;
    v20 = 64000 - v8;
    if ( v8 )
    {
      v21 = &a3[v20];
      if ( v20 != 64000 )
      {
        v22 = 2147483646LL;
        v23 = (char *)((char *)L"\r\n" - (char *)v21);
        do
        {
          if ( !v22 )
            break;
          v24 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v23);
          if ( !v24 )
            break;
          *v21 = v24;
          --v22;
          ++v21;
          --v8;
        }
        while ( v8 );
      }
      v25 = v21 - 1;
      v7 = -2147024774;
      if ( v8 )
      {
        v25 = v21;
        v7 = 0;
      }
      *v25 = 0;
    }
    if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -2147024774 )
    {
      v19 = 50LL;
      goto LABEL_34;
    }
  }
LABEL_8:
  for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, i, &v42);
    v12 = PtrAt;
    if ( PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt,
        v40);
      return v12;
    }
    v13 = (__int64 (__fastcall ***)(_QWORD, struct IStream *, unsigned __int16 *))v42;
    *(_QWORD *)(v42 + 16) = *((_QWORD *)this + 2);
    v14 = (**v13)(v13, a2, a3);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C1,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v14,
        v40);
      return v15;
    }
  }
  if ( !DesktopData::IsLinked((DesktopData **)this) )
    return 0LL;
  v26 = 0LL;
  if ( !v16 )
    return 0LL;
  while ( 1 )
  {
    v41 = *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v26);
    if ( a2 )
    {
      v27 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, __int64 *))a2->lpVtbl->Write)(
              a2,
              &v41,
              4LL,
              &v42);
      v28 = v27;
      if ( v27 < 0 )
      {
        v29 = (unsigned int)v27;
        v30 = 17LL;
        goto LABEL_71;
      }
    }
    if ( a3 )
      break;
LABEL_73:
    if ( (unsigned __int64)++v26 >= *((_QWORD *)this + 6) )
      return 0LL;
  }
  v28 = StringCchPrintfW(v43, 0x100uLL, L"    Source Link Index: %d");
  if ( ((v28 + 0x80000000) & 0x80000000) != 0 || v28 == -2147024774 )
  {
    v28 = StringCchCatW(a3, 0xFA00uLL, v43);
    if ( ((v28 + 0x80000000) & 0x80000000) != 0 || v28 == -2147024774 )
    {
      v31 = 64000LL;
      v32 = a3;
      do
      {
        if ( !*v32 )
          break;
        ++v32;
        --v31;
      }
      while ( v31 );
      v33 = -2147024809;
      if ( v31 )
        v33 = 0;
      v34 = 64000 - v31;
      if ( v31 )
      {
        v35 = &a3[v34];
        if ( v34 != 64000 )
        {
          v36 = 2147483646LL;
          v37 = (char *)((char *)L"\r\n" - (char *)v35);
          do
          {
            if ( !v36 )
              break;
            v38 = *(_WORD *)&v37[(_QWORD)v35];
            if ( !v38 )
              break;
            *v35 = v38;
            --v36;
            ++v35;
            --v31;
          }
          while ( v31 );
        }
        v39 = v35 - 1;
        if ( v31 )
          v39 = v35;
        v33 = -2147024774;
        if ( v31 )
          v33 = 0;
        *v39 = 0;
      }
      v28 = 0;
      if ( v33 != -2147024774 )
        v28 = v33;
      if ( v28 >= 0 )
        goto LABEL_73;
      v30 = 50LL;
    }
    else
    {
      v30 = 49LL;
    }
  }
  else
  {
    v30 = 47LL;
  }
  v29 = (unsigned int)v28;
LABEL_71:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v29,
    v40);
  if ( v28 >= 0 )
    goto LABEL_73;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C7,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v28,
    v40);
  return (unsigned int)v28;
}
