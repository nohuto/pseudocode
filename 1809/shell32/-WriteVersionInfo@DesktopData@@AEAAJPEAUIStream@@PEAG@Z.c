/*
 * XREFs of ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18002DC60
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x18002E150 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180028694 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteVersionInfo(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  char *v11; // r9
  unsigned __int16 v12; // r8
  int ShouldSerialize; // eax
  unsigned int v15; // edi
  __int64 v16; // rax
  unsigned __int16 *v17; // rcx
  int v18; // r8d
  __int64 v19; // rdx
  unsigned __int16 *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  char *v23; // rdx
  unsigned __int16 v24; // r9
  unsigned __int16 *v25; // rax
  int v26; // ebx
  int v27; // r8d
  __int64 v28; // rdx
  unsigned __int16 *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  char *v32; // r9
  unsigned __int16 v33; // dx
  unsigned __int16 *v34; // rax
  int v35; // edi
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // [rsp+20h] [rbp-268h]
  int v39; // [rsp+20h] [rbp-268h]
  bool v40; // [rsp+30h] [rbp-258h] BYREF
  int v41; // [rsp+38h] [rbp-250h] BYREF
  char v42[16]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 v43[256]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( !a2 )
  {
    ShouldSerialize = DesktopData::ShouldSerialize(this, &v40);
    v15 = ShouldSerialize;
    if ( ShouldSerialize < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x388,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)ShouldSerialize,
        v38);
      return v15;
    }
    if ( a3 )
    {
      v16 = 64000LL;
      v17 = a3;
      if ( v40 )
      {
        do
        {
          if ( !*v17 )
            break;
          ++v17;
          --v16;
        }
        while ( v16 );
        v18 = -2147024809;
        if ( v16 )
        {
          v18 = 0;
          v19 = 64000 - v16;
        }
        else
        {
          v19 = 0LL;
        }
        if ( v16 )
        {
          v20 = &a3[v19];
          v21 = 64000 - v19;
          if ( v19 != 64000 )
          {
            v22 = 2147483646LL;
            v23 = (char *)((char *)L"    Should Serialize: Yes\r\n" - (char *)v20);
            do
            {
              if ( !v22 )
                break;
              v24 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v23);
              if ( !v24 )
                break;
              *v20 = v24;
              --v22;
              ++v20;
              --v21;
            }
            while ( v21 );
          }
          v25 = v20 - 1;
          if ( v21 )
            v25 = v20;
          v18 = -2147024774;
          if ( v21 )
            v18 = 0;
          *v25 = 0;
        }
        v26 = 0;
        if ( v18 != -2147024774 )
          v26 = v18;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38E,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v26,
            v38);
          return (unsigned int)v26;
        }
        v41 = 65538;
        goto LABEL_4;
      }
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v16;
      }
      while ( v16 );
      v27 = -2147024809;
      if ( v16 )
      {
        v27 = 0;
        v28 = 64000 - v16;
      }
      else
      {
        v28 = 0LL;
      }
      if ( v16 )
      {
        v29 = &a3[v28];
        v30 = 64000 - v28;
        if ( v28 != 64000 )
        {
          v31 = 2147483646LL;
          v32 = (char *)((char *)L"    Should Serialize: No\r\n" - (char *)v29);
          do
          {
            if ( !v31 )
              break;
            v33 = *(unsigned __int16 *)((char *)v29 + (_QWORD)v32);
            if ( !v33 )
              break;
            *v29 = v33;
            --v31;
            ++v29;
            --v30;
          }
          while ( v30 );
        }
        v34 = v29 - 1;
        if ( v30 )
          v34 = v29;
        v27 = -2147024774;
        if ( v30 )
          v27 = 0;
        *v34 = 0;
      }
      v35 = 0;
      if ( v27 != -2147024774 )
        v35 = v27;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x393,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v35,
          v38);
        return (unsigned int)v35;
      }
    }
  }
  v41 = 65538;
  if ( a2 )
  {
    v5 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v41, 4LL, v42);
    v6 = v5;
    if ( v5 < 0 )
    {
      v36 = (unsigned int)v5;
      v37 = 17LL;
      goto LABEL_71;
    }
  }
LABEL_4:
  if ( !a3 )
    return 0LL;
  v6 = StringCchPrintfW(v43, 0x100uLL, L"    Version: %08X");
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
  {
    v6 = StringCchCatW(a3, 0xFA00uLL, v43);
    if ( ((v6 + 0x80000000) & 0x80000000) != 0 || v6 == -2147024774 )
    {
      v7 = 64000LL;
      v8 = a3;
      while ( *v8 )
      {
        ++v8;
        if ( !--v7 )
        {
          v6 = -2147024809;
          goto LABEL_17;
        }
      }
      v6 = 0;
      v9 = &a3[64000 - v7];
      v10 = 2147483646LL;
      v11 = (char *)((char *)L"\r\n" - (char *)v9);
      while ( v10 )
      {
        v12 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v9 = v12;
        --v10;
        ++v9;
        if ( !--v7 )
        {
          --v9;
          v6 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      if ( v6 == -2147024774 )
        return 0LL;
LABEL_17:
      if ( v6 >= 0 )
        return 0LL;
      v37 = 50LL;
    }
    else
    {
      v37 = 49LL;
    }
  }
  else
  {
    v37 = 47LL;
  }
  v36 = (unsigned int)v6;
LABEL_71:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v37,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v36,
    v38);
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x397,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v6,
    v39);
  return (unsigned int)v6;
}
