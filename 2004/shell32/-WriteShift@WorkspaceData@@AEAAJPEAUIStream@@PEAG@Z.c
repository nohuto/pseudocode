/*
 * XREFs of ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180045AC0
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180048400 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rax
  unsigned __int16 *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char *v25; // r9
  unsigned __int16 v26; // ax
  unsigned __int16 *v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  unsigned __int16 *v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // rax
  unsigned __int16 *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  char *v36; // rax
  unsigned __int16 v37; // r9
  unsigned __int16 *v38; // rax
  __int64 v39; // rdx
  unsigned __int16 *v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // rax
  unsigned __int16 *v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rdx
  char *v46; // r12
  unsigned __int16 v47; // ax
  unsigned __int16 *v48; // rax
  unsigned __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rdx
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  int v55; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+30h] [rbp-D0h] BYREF
  char v57[8]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v58[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v56 = *((_DWORD *)this + 18);
  if ( a2
    && (v6 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v56, 4LL, v57),
        v7 = v6,
        v6 < 0) )
  {
    v50 = (unsigned int)v6;
    v51 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_41:
      v7 = 0;
      goto LABEL_42;
    }
    v7 = StringCchPrintfW(v58, 0x100uLL, L"      Link Shift X: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v50 = (unsigned int)v7;
      v51 = 47LL;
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
          v15 = (char *)((char *)v58 - (char *)v12);
          do
          {
            if ( !v14 )
              break;
            v16 = *(_WORD *)&v15[(_QWORD)v12];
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
      if ( v7 < 0 )
      {
        v50 = (unsigned int)v7;
        v51 = 49LL;
      }
      else
      {
        v18 = 64000LL;
        v19 = a3;
        do
        {
          if ( !*v19 )
            break;
          ++v19;
          --v18;
        }
        while ( v18 );
        v20 = v18 == 0 ? 0x80070057 : 0;
        if ( v18 )
          v21 = 64000 - v18;
        else
          v21 = 0LL;
        if ( v18 )
        {
          v22 = &a3[v21];
          v23 = 64000 - v21;
          if ( v21 != 64000 )
          {
            v24 = 2147483646LL;
            v25 = (char *)((char *)L"\r\n" - (char *)v22);
            do
            {
              if ( !v24 )
                break;
              v26 = *(unsigned __int16 *)((char *)v22 + (_QWORD)v25);
              if ( !v26 )
                break;
              *v22 = v26;
              --v24;
              ++v22;
              --v23;
            }
            while ( v23 );
          }
          v27 = v22 - 1;
          if ( v23 )
            v27 = v22;
          v20 = v23 == 0 ? 0x8007007A : 0;
          *v27 = 0;
        }
        v7 = 0;
        if ( v20 != -2147024774 )
          v7 = v20;
        if ( v7 >= 0 )
          goto LABEL_41;
        v50 = (unsigned int)v7;
        v51 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v51,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v50,
    v55);
LABEL_42:
  if ( v7 < 0 )
  {
    v52 = 78LL;
    goto LABEL_95;
  }
  v56 = *((_DWORD *)this + 19);
  if ( a2 )
  {
    v28 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v56, 4LL, v57);
    v7 = v28;
    if ( v28 < 0 )
    {
      v53 = (unsigned int)v28;
      v54 = 17LL;
      goto LABEL_98;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v58, 0x100uLL, L"      Link Shift Y: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v53 = (unsigned int)v7;
      v54 = 47LL;
    }
    else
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
          v36 = (char *)((char *)v58 - (char *)v33);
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
      v7 = 0;
      if ( v31 != -2147024774 )
        v7 = v31;
      if ( v7 < 0 )
      {
        v53 = (unsigned int)v7;
        v54 = 49LL;
      }
      else
      {
        v39 = 64000LL;
        v40 = a3;
        do
        {
          if ( !*v40 )
            break;
          ++v40;
          --v39;
        }
        while ( v39 );
        v41 = v39 == 0 ? 0x80070057 : 0;
        if ( v39 )
          v42 = 64000 - v39;
        else
          v42 = 0LL;
        if ( v39 )
        {
          v43 = &a3[v42];
          v44 = 64000 - v42;
          if ( 64000 != v42 )
          {
            v45 = 2147483646LL;
            v46 = (char *)((char *)L"\r\n" - (char *)v43);
            do
            {
              if ( !v45 )
                break;
              v47 = *(_WORD *)&v46[(_QWORD)v43];
              if ( !v47 )
                break;
              *v43 = v47;
              --v45;
              ++v43;
              --v44;
            }
            while ( v44 );
          }
          v48 = v43 - 1;
          if ( v44 )
            v48 = v43;
          v41 = v44 == 0 ? 0x8007007A : 0;
          *v48 = 0;
        }
        v7 = 0;
        if ( v41 != -2147024774 )
          v7 = v41;
        if ( v7 >= 0 )
          goto LABEL_83;
        v53 = (unsigned int)v7;
        v54 = 50LL;
      }
    }
LABEL_98:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v54,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v53,
      v55);
    goto LABEL_84;
  }
LABEL_83:
  v7 = 0;
LABEL_84:
  if ( v7 >= 0 )
    return 0LL;
  v52 = 79LL;
LABEL_95:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v52,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v7,
    v55);
  return (unsigned int)v7;
}
