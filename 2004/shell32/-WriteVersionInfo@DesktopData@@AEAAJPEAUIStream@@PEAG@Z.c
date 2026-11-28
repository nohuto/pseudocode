/*
 * XREFs of ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800B6E38
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800481A0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180042DC0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteVersionInfo(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v5; // eax
  int ShouldSerialize; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rax
  unsigned __int16 v15; // r9
  unsigned __int16 *v16; // rax
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rax
  unsigned __int16 *v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rdx
  char *v24; // rax
  unsigned __int16 v25; // r8
  unsigned __int16 *v26; // rax
  __int64 v28; // rdx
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
  unsigned int v39; // ecx
  __int64 v40; // rax
  unsigned __int16 *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  char *v44; // r9
  unsigned __int16 v45; // ax
  unsigned __int16 *v46; // rax
  unsigned __int64 v47; // r9
  __int64 v48; // rdx
  int v49; // [rsp+20h] [rbp-268h]
  bool v50; // [rsp+30h] [rbp-258h] BYREF
  int v51; // [rsp+38h] [rbp-250h] BYREF
  char v52[16]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 v53[256]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( !a2 )
  {
    ShouldSerialize = DesktopData::ShouldSerialize(this, &v50);
    if ( ShouldSerialize < 0 )
    {
      v28 = 956LL;
      goto LABEL_48;
    }
    if ( a3 )
    {
      v29 = 64000LL;
      v30 = a3;
      if ( v50 )
      {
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
            v36 = (char *)((char *)L"    Should Serialize: Yes\r\n" - (char *)v33);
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
        ShouldSerialize = 0;
        if ( v31 != -2147024774 )
          ShouldSerialize = v31;
        if ( ShouldSerialize < 0 )
        {
          v28 = 962LL;
          goto LABEL_48;
        }
        v51 = 65538;
        goto LABEL_4;
      }
      do
      {
        if ( !*v30 )
          break;
        ++v30;
        --v29;
      }
      while ( v29 );
      v39 = v29 == 0 ? 0x80070057 : 0;
      if ( v29 )
        v40 = 64000 - v29;
      else
        v40 = 0LL;
      if ( v29 )
      {
        v41 = &a3[v40];
        v42 = 64000 - v40;
        if ( v40 != 64000 )
        {
          v43 = 2147483646LL;
          v44 = (char *)((char *)L"    Should Serialize: No\r\n" - (char *)v41);
          do
          {
            if ( !v43 )
              break;
            v45 = *(_WORD *)&v44[(_QWORD)v41];
            if ( !v45 )
              break;
            *v41 = v45;
            --v43;
            ++v41;
            --v42;
          }
          while ( v42 );
        }
        v46 = v41 - 1;
        if ( v42 )
          v46 = v41;
        v39 = v42 == 0 ? 0x8007007A : 0;
        *v46 = 0;
      }
      ShouldSerialize = 0;
      if ( v39 != -2147024774 )
        ShouldSerialize = v39;
      if ( ShouldSerialize < 0 )
      {
        v28 = 967LL;
        goto LABEL_48;
      }
    }
  }
  v51 = 65538;
  if ( a2 )
  {
    v5 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v51, 4LL, v52);
    ShouldSerialize = v5;
    if ( v5 < 0 )
    {
      v47 = (unsigned int)v5;
      v48 = 17LL;
      goto LABEL_90;
    }
  }
LABEL_4:
  if ( a3 )
  {
    ShouldSerialize = StringCchPrintfW(v53, 256LL, L"    Version: %08X");
    if ( ShouldSerialize == -2147024774 )
      ShouldSerialize = 0;
    if ( ShouldSerialize < 0 )
    {
      v47 = (unsigned int)ShouldSerialize;
      v48 = 47LL;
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
        if ( v10 != 64000 )
        {
          v13 = 2147483646LL;
          v14 = (char *)((char *)v53 - (char *)v11);
          do
          {
            if ( !v13 )
              break;
            v15 = *(_WORD *)&v14[(_QWORD)v11];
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
      if ( ShouldSerialize < 0 )
      {
        v47 = (unsigned int)ShouldSerialize;
        v48 = 49LL;
      }
      else
      {
        v17 = 64000LL;
        v18 = a3;
        do
        {
          if ( !*v18 )
            break;
          ++v18;
          --v17;
        }
        while ( v17 );
        v19 = v17 == 0 ? 0x80070057 : 0;
        if ( v17 )
          v20 = 64000 - v17;
        else
          v20 = 0LL;
        if ( v17 )
        {
          v21 = &a3[v20];
          v22 = 64000 - v20;
          if ( 64000 != v20 )
          {
            v23 = 2147483646LL;
            v24 = (char *)((char *)L"\r\n" - (char *)v21);
            do
            {
              if ( !v23 )
                break;
              v25 = *(_WORD *)&v24[(_QWORD)v21];
              if ( !v25 )
                break;
              *v21 = v25;
              --v23;
              ++v21;
              --v22;
            }
            while ( v22 );
          }
          v26 = v21 - 1;
          if ( v22 )
            v26 = v21;
          v19 = v22 == 0 ? 0x8007007A : 0;
          *v26 = 0;
        }
        ShouldSerialize = 0;
        if ( v19 != -2147024774 )
          ShouldSerialize = v19;
        if ( ShouldSerialize >= 0 )
          goto LABEL_42;
        v47 = (unsigned int)ShouldSerialize;
        v48 = 50LL;
      }
    }
LABEL_90:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v47,
      v49);
    goto LABEL_43;
  }
LABEL_42:
  ShouldSerialize = 0;
LABEL_43:
  if ( ShouldSerialize >= 0 )
    return 0LL;
  v28 = 971LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)ShouldSerialize,
    v49);
  return (unsigned int)ShouldSerialize;
}
