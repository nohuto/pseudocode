/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18002DF10
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x18002E150 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180028EC8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004A79C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteWorkspaces(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 i; // rbx
  int PtrAt; // eax
  unsigned int v10; // edi
  __int64 (__fastcall ***v11)(_QWORD, struct IStream *, unsigned __int16 *); // rcx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rdx
  __int64 v19; // r8
  char *v20; // r9
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdi
  int v25; // eax
  int v26; // ebx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int16 *v30; // rax
  int v31; // edx
  __int64 v32; // rax
  unsigned __int16 *v33; // rdx
  __int64 v34; // rax
  char *v35; // r9
  unsigned __int16 v36; // r8
  unsigned __int16 *v37; // rax
  int v38; // [rsp+20h] [rbp-268h]
  int v39; // [rsp+30h] [rbp-258h] BYREF
  __int64 v40; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v41[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v40 = *((_QWORD *)this + 6);
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))a2->lpVtbl->Write)(a2, &v40, 8LL, &v39);
    v7 = v6;
    if ( v6 < 0 )
    {
      v22 = (unsigned int)v6;
      v23 = 17LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v22,
        v38);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B9,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v7,
          v38);
        return (unsigned int)v7;
      }
      goto LABEL_4;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v41, 0x100uLL, L"    Workspace Count: %d");
    if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
    {
      v7 = StringCchCatW(a3, 0xFA00uLL, v41);
      if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
      {
        v16 = 64000LL;
        v17 = a3;
        while ( *v17 )
        {
          ++v17;
          if ( !--v16 )
          {
            v7 = -2147024809;
            goto LABEL_22;
          }
        }
        v7 = 0;
        v18 = &a3[64000 - v16];
        v19 = 2147483646LL;
        v20 = (char *)((char *)L"\r\n" - (char *)v18);
        while ( v19 )
        {
          v21 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v20);
          if ( !v21 )
            break;
          *v18 = v21;
          --v19;
          ++v18;
          if ( !--v16 )
          {
            --v18;
            v7 = -2147024774;
            break;
          }
        }
        *v18 = 0;
        if ( v7 == -2147024774 )
          goto LABEL_4;
LABEL_22:
        if ( v7 >= 0 )
          goto LABEL_4;
        v23 = 50LL;
      }
      else
      {
        v23 = 49LL;
      }
    }
    else
    {
      v23 = 47LL;
    }
    v22 = (unsigned int)v7;
    goto LABEL_30;
  }
LABEL_4:
  for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, i, &v40);
    v10 = PtrAt;
    if ( PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt,
        v38);
      return v10;
    }
    v11 = (__int64 (__fastcall ***)(_QWORD, struct IStream *, unsigned __int16 *))v40;
    *(_QWORD *)(v40 + 16) = *((_QWORD *)this + 2);
    v12 = (**v11)(v11, a2, a3);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C1,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v12,
        v38);
      return v13;
    }
  }
  if ( !DesktopData::IsLinked(this) )
    return 0LL;
  v24 = 0LL;
  if ( !v14 )
    return 0LL;
  while ( 1 )
  {
    v39 = *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v24);
    if ( a2 )
    {
      v25 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, __int64 *))a2->lpVtbl->Write)(
              a2,
              &v39,
              4LL,
              &v40);
      v26 = v25;
      if ( v25 < 0 )
      {
        v27 = (unsigned int)v25;
        v28 = 17LL;
        goto LABEL_66;
      }
    }
    if ( a3 )
      break;
LABEL_68:
    if ( (unsigned __int64)++v24 >= *((_QWORD *)this + 6) )
      return 0LL;
  }
  v26 = StringCchPrintfW(v41, 0x100uLL, L"    Source Link Index: %d");
  if ( ((v26 + 0x80000000) & 0x80000000) != 0 || v26 == -2147024774 )
  {
    v26 = StringCchCatW(a3, 0xFA00uLL, v41);
    if ( ((v26 + 0x80000000) & 0x80000000) != 0 || v26 == -2147024774 )
    {
      v29 = 64000LL;
      v30 = a3;
      do
      {
        if ( !*v30 )
          break;
        ++v30;
        --v29;
      }
      while ( v29 );
      v31 = -2147024809;
      if ( v29 )
        v31 = 0;
      v32 = 64000 - v29;
      if ( v29 )
      {
        v33 = &a3[v32];
        if ( v32 != 64000 )
        {
          v34 = 2147483646LL;
          v35 = (char *)((char *)L"\r\n" - (char *)v33);
          do
          {
            if ( !v34 )
              break;
            v36 = *(_WORD *)&v35[(_QWORD)v33];
            if ( !v36 )
              break;
            *v33 = v36;
            --v34;
            ++v33;
            --v29;
          }
          while ( v29 );
        }
        v37 = v33 - 1;
        if ( v29 )
          v37 = v33;
        v31 = -2147024774;
        if ( v29 )
          v31 = 0;
        *v37 = 0;
      }
      v26 = 0;
      if ( v31 != -2147024774 )
        v26 = v31;
      if ( v26 >= 0 )
        goto LABEL_68;
      v28 = 50LL;
    }
    else
    {
      v28 = 49LL;
    }
  }
  else
  {
    v28 = 47LL;
  }
  v27 = (unsigned int)v26;
LABEL_66:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v27,
    v38);
  if ( v26 >= 0 )
    goto LABEL_68;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C7,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v26,
    v38);
  return (unsigned int)v26;
}
