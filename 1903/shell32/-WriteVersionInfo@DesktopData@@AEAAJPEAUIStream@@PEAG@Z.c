/*
 * XREFs of ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C72F4
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C6B00 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800C995C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteVersionInfo(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v5; // eax
  int ShouldSerialize; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  char *v14; // rax
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rax
  unsigned __int16 *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  char *v26; // r9
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // rax
  unsigned __int16 *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  char *v34; // r9
  unsigned __int16 v35; // ax
  unsigned __int16 *v36; // rax
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  bool v39; // [rsp+30h] [rbp-258h] BYREF
  int v40; // [rsp+38h] [rbp-250h] BYREF
  char v41[16]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 v42[256]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( !a2 )
  {
    ShouldSerialize = DesktopData::ShouldSerialize(this, &v39);
    if ( ShouldSerialize < 0 )
    {
      v18 = 904LL;
      goto LABEL_34;
    }
    if ( a3 )
    {
      v19 = 64000LL;
      v20 = a3;
      if ( v39 )
      {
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
          if ( v22 != 64000 )
          {
            v25 = 2147483646LL;
            v26 = (char *)((char *)L"    Should Serialize: Yes\r\n" - (char *)v23);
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
        ShouldSerialize = 0;
        if ( v21 != -2147024774 )
          ShouldSerialize = v21;
        if ( ShouldSerialize < 0 )
        {
          v18 = 910LL;
          goto LABEL_34;
        }
        v40 = 65538;
        goto LABEL_4;
      }
      do
      {
        if ( !*v20 )
          break;
        ++v20;
        --v19;
      }
      while ( v19 );
      v29 = v19 == 0 ? 0x80070057 : 0;
      if ( v19 )
        v30 = 64000 - v19;
      else
        v30 = 0LL;
      if ( v19 )
      {
        v31 = &a3[v30];
        v32 = 64000 - v30;
        if ( v30 != 64000 )
        {
          v33 = 2147483646LL;
          v34 = (char *)((char *)L"    Should Serialize: No\r\n" - (char *)v31);
          do
          {
            if ( !v33 )
              break;
            v35 = *(unsigned __int16 *)((char *)v31 + (_QWORD)v34);
            if ( !v35 )
              break;
            *v31 = v35;
            --v33;
            ++v31;
            --v32;
          }
          while ( v32 );
        }
        v36 = v31 - 1;
        if ( v32 )
          v36 = v31;
        v29 = v32 == 0 ? 0x8007007A : 0;
        *v36 = 0;
      }
      ShouldSerialize = 0;
      if ( v29 != -2147024774 )
        ShouldSerialize = v29;
      if ( ShouldSerialize < 0 )
      {
        v18 = 915LL;
        goto LABEL_34;
      }
    }
  }
  v40 = 65538;
  if ( a2 )
  {
    v5 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v40, 4LL, v41);
    ShouldSerialize = v5;
    if ( v5 < 0 )
    {
      v37 = (unsigned int)v5;
      v38 = 17LL;
      goto LABEL_76;
    }
  }
LABEL_4:
  if ( a3 )
  {
    ShouldSerialize = StringCchPrintfW(v42, 256LL, L"    Version: %08X");
    if ( ShouldSerialize == -2147024774 )
      ShouldSerialize = 0;
    if ( ShouldSerialize < 0 )
    {
      v37 = (unsigned int)ShouldSerialize;
      v38 = 47LL;
    }
    else
    {
      ShouldSerialize = StringCchCatW(a3, 64000LL, (char *)v42);
      if ( ShouldSerialize == -2147024774 )
        ShouldSerialize = 0;
      if ( ShouldSerialize < 0 )
      {
        v37 = (unsigned int)ShouldSerialize;
        v38 = 49LL;
      }
      else
      {
        v7 = 64000LL;
        v8 = a3;
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v7;
        }
        while ( v7 );
        v9 = v7 == 0 ? 0x80070057 : 0;
        if ( v7 )
          v10 = 64000 - v7;
        else
          v10 = 0LL;
        if ( v7 )
        {
          v11 = &a3[v10];
          v12 = 64000 - v10;
          if ( 64000 != v10 )
          {
            v13 = 2147483646LL;
            v14 = (char *)((char *)L"\r\n" - (char *)v11);
            do
            {
              if ( !v13 )
                break;
              v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
              if ( !v15 )
                break;
              *v11 = v15;
              --v13;
              ++v11;
              --v12;
            }
            while ( v12 );
          }
          v16 = v11 - 1;
          if ( v12 )
            v16 = v11;
          v9 = v12 == 0 ? 0x8007007A : 0;
          *v16 = 0;
        }
        ShouldSerialize = 0;
        if ( v9 != -2147024774 )
          ShouldSerialize = v9;
        if ( ShouldSerialize >= 0 )
          goto LABEL_28;
        v37 = (unsigned int)ShouldSerialize;
        v38 = 50LL;
      }
    }
LABEL_76:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v37);
    goto LABEL_29;
  }
LABEL_28:
  ShouldSerialize = 0;
LABEL_29:
  if ( ShouldSerialize >= 0 )
    return 0LL;
  v18 = 919LL;
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)ShouldSerialize);
  return (unsigned int)ShouldSerialize;
}
