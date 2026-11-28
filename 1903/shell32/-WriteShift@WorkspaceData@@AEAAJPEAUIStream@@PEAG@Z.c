/*
 * XREFs of ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800A1BD4
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800A19B0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteShift(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // r9
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rax
  unsigned __int16 *v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdx
  char *v26; // r15
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rax
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  char v36[8]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v37[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v35 = *((_DWORD *)this + 18);
  if ( a2
    && (v6 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v35, 4LL, v36),
        v7 = v6,
        v6 < 0) )
  {
    v30 = (unsigned int)v6;
    v31 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_27:
      v7 = 0;
      goto LABEL_28;
    }
    v7 = StringCchPrintfW(v37, 256LL, L"      Link Shift X: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v30 = (unsigned int)v7;
      v31 = 47LL;
    }
    else
    {
      v7 = StringCchCatW(a3, 64000LL, (char *)v37);
      if ( v7 == -2147024774 )
        v7 = 0;
      if ( v7 < 0 )
      {
        v30 = (unsigned int)v7;
        v31 = 49LL;
      }
      else
      {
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
        v10 = v8 == 0 ? 0x80070057 : 0;
        if ( v8 )
          v11 = 64000 - v8;
        else
          v11 = 0LL;
        if ( v8 )
        {
          v12 = &a3[v11];
          v13 = 64000 - v11;
          if ( v11 != 64000 )
          {
            v14 = 2147483646LL;
            v15 = (char *)((char *)L"\r\n" - (char *)v12);
            do
            {
              if ( !v14 )
                break;
              v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
              if ( !v16 )
                break;
              *v12 = v16;
              --v14;
              ++v12;
              --v13;
            }
            while ( v13 );
          }
          v17 = v12 - 1;
          if ( v13 )
            v17 = v12;
          v10 = v13 == 0 ? 0x8007007A : 0;
          *v17 = 0;
        }
        v7 = 0;
        if ( v10 != -2147024774 )
          v7 = v10;
        if ( v7 >= 0 )
          goto LABEL_27;
        v30 = (unsigned int)v7;
        v31 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v30);
LABEL_28:
  if ( v7 < 0 )
  {
    v32 = 78LL;
    goto LABEL_66;
  }
  v35 = *((_DWORD *)this + 19);
  if ( a2 )
  {
    v18 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v35, 4LL, v36);
    v7 = v18;
    if ( v18 < 0 )
    {
      v33 = (unsigned int)v18;
      v34 = 17LL;
      goto LABEL_69;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v37, 256LL, L"      Link Shift Y: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v33 = (unsigned int)v7;
      v34 = 47LL;
    }
    else
    {
      v7 = StringCchCatW(a3, 64000LL, (char *)v37);
      if ( v7 == -2147024774 )
        v7 = 0;
      if ( v7 < 0 )
      {
        v33 = (unsigned int)v7;
        v34 = 49LL;
      }
      else
      {
        v19 = 64000LL;
        v20 = a3;
        do
        {
          if ( !*v20 )
            break;
          ++v20;
          --v19;
        }
        while ( v19 );
        v21 = v19 == 0 ? 0x80070057 : 0;
        if ( v19 )
          v22 = 64000 - v19;
        else
          v22 = 0LL;
        if ( v19 )
        {
          v23 = &a3[v22];
          v24 = 64000 - v22;
          if ( 64000 != v22 )
          {
            v25 = 2147483646LL;
            v26 = (char *)((char *)L"\r\n" - (char *)v23);
            do
            {
              if ( !v25 )
                break;
              v27 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v26);
              if ( !v27 )
                break;
              *v23 = v27;
              --v25;
              ++v23;
              --v24;
            }
            while ( v24 );
          }
          v28 = v23 - 1;
          if ( v24 )
            v28 = v23;
          v21 = v24 == 0 ? 0x8007007A : 0;
          *v28 = 0;
        }
        v7 = 0;
        if ( v21 != -2147024774 )
          v7 = v21;
        if ( v7 >= 0 )
          goto LABEL_55;
        v33 = (unsigned int)v7;
        v34 = 50LL;
      }
    }
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v33);
    goto LABEL_56;
  }
LABEL_55:
  v7 = 0;
LABEL_56:
  if ( v7 >= 0 )
    return 0LL;
  v32 = 79LL;
LABEL_66:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
