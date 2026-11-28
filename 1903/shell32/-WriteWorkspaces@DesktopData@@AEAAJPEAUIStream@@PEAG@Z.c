/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C6FB4
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C6B00 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180043670 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004388C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteWorkspaces(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int PtrAt; // ebx
  unsigned __int64 v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, struct IStream *, unsigned __int16 *); // rcx
  __int64 v10; // rdx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rax
  unsigned __int16 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char *v19; // r9
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdi
  int v26; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int16 *v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // rax
  unsigned __int16 *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  char *v36; // r9
  unsigned __int16 v37; // ax
  unsigned __int16 *v38; // rax
  int v39; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v41[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v40 = *((_QWORD *)this + 6);
  if ( a2
    && (v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))a2->lpVtbl->Write)(
               a2,
               &v40,
               8LL,
               &v39),
        PtrAt = v6,
        v6 < 0) )
  {
    v22 = (unsigned int)v6;
    v23 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_4:
      PtrAt = 0;
      goto LABEL_5;
    }
    PtrAt = StringCchPrintfW(v41, 256LL, L"    Workspace Count: %d");
    if ( PtrAt == -2147024774 )
      PtrAt = 0;
    if ( PtrAt < 0 )
    {
      v22 = (unsigned int)PtrAt;
      v23 = 47LL;
    }
    else
    {
      PtrAt = StringCchCatW(a3, 64000LL, (char *)v41);
      if ( PtrAt == -2147024774 )
        PtrAt = 0;
      if ( PtrAt < 0 )
      {
        v22 = (unsigned int)PtrAt;
        v23 = 49LL;
      }
      else
      {
        v12 = 64000LL;
        v13 = a3;
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
        v14 = v12 == 0 ? 0x80070057 : 0;
        if ( v12 )
          v15 = 64000 - v12;
        else
          v15 = 0LL;
        if ( v12 )
        {
          v16 = &a3[v15];
          v17 = 64000 - v15;
          if ( v15 != 64000 )
          {
            v18 = 2147483646LL;
            v19 = (char *)((char *)L"\r\n" - (char *)v16);
            do
            {
              if ( !v18 )
                break;
              v20 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v19);
              if ( !v20 )
                break;
              *v16 = v20;
              --v18;
              ++v16;
              --v17;
            }
            while ( v17 );
          }
          v21 = v16 - 1;
          if ( v17 )
            v21 = v16;
          v14 = v17 == 0 ? 0x8007007A : 0;
          *v21 = 0;
        }
        PtrAt = 0;
        if ( v14 != -2147024774 )
          PtrAt = v14;
        if ( PtrAt >= 0 )
          goto LABEL_4;
        v22 = (unsigned int)PtrAt;
        v23 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v22);
LABEL_5:
  if ( PtrAt < 0 )
  {
    v24 = 953LL;
    goto LABEL_43;
  }
  v8 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_10:
    if ( !DesktopData::IsLinked((DesktopData **)this) )
      return 0LL;
    v25 = 0LL;
    if ( !v10 )
      return 0LL;
    while ( 1 )
    {
      v39 = *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v25);
      if ( a2 )
      {
        v26 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, __int64 *))a2->lpVtbl->Write)(
                a2,
                &v39,
                4LL,
                &v40);
        PtrAt = v26;
        if ( v26 < 0 )
          break;
      }
      if ( a3 )
      {
        PtrAt = StringCchPrintfW(v41, 256LL, L"    Source Link Index: %d");
        if ( PtrAt == -2147024774 )
          PtrAt = 0;
        if ( PtrAt < 0 )
        {
          v27 = (unsigned int)PtrAt;
          v28 = 47LL;
          goto LABEL_51;
        }
        PtrAt = StringCchCatW(a3, 64000LL, (char *)v41);
        if ( PtrAt == -2147024774 )
          PtrAt = 0;
        if ( PtrAt < 0 )
        {
          v27 = (unsigned int)PtrAt;
          v28 = 49LL;
          goto LABEL_51;
        }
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
        v31 = v29 == 0 ? 0x80070057 : 0;
        if ( v29 )
          v32 = 64000 - v29;
        else
          v32 = 0LL;
        if ( v29 )
        {
          v33 = &a3[v32];
          v34 = 64000 - v32;
          if ( v32 != 64000 )
          {
            v35 = 2147483646LL;
            v36 = (char *)((char *)L"\r\n" - (char *)v33);
            do
            {
              if ( !v35 )
                break;
              v37 = *(_WORD *)&v36[(_QWORD)v33];
              if ( !v37 )
                break;
              *v33 = v37;
              --v35;
              ++v33;
              --v34;
            }
            while ( v34 );
          }
          v38 = v33 - 1;
          if ( v34 )
            v38 = v33;
          v31 = v34 == 0 ? 0x8007007A : 0;
          *v38 = 0;
        }
        PtrAt = 0;
        if ( v31 != -2147024774 )
          PtrAt = v31;
        if ( PtrAt < 0 )
        {
          v27 = (unsigned int)PtrAt;
          v28 = 50LL;
          goto LABEL_51;
        }
      }
      PtrAt = 0;
LABEL_80:
      if ( PtrAt < 0 )
      {
        v24 = 967LL;
        goto LABEL_43;
      }
      if ( (unsigned __int64)++v25 >= *((_QWORD *)this + 6) )
        return 0LL;
    }
    v27 = (unsigned int)v26;
    v28 = 17LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v27);
    goto LABEL_80;
  }
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v8, &v40);
    if ( PtrAt < 0 )
      break;
    v9 = (__int64 (__fastcall ***)(_QWORD, struct IStream *, unsigned __int16 *))v40;
    *(_QWORD *)(v40 + 16) = *((_QWORD *)this + 2);
    PtrAt = (**v9)(v9, a2, a3);
    if ( PtrAt < 0 )
    {
      v24 = 961LL;
      goto LABEL_43;
    }
    if ( ++v8 >= *((_QWORD *)this + 6) )
      goto LABEL_10;
  }
  v24 = 957LL;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
