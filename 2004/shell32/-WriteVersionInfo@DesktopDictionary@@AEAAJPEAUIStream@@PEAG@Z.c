/*
 * XREFs of ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800B82C0
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800469B0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteVersionInfo(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  int v4; // eax
  int v5; // ebx
  unsigned __int16 *v6; // rax
  __int64 v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r9
  char *v13; // r10
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  __int64 v16; // r8
  unsigned __int16 *v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax
  unsigned __int16 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  char *v23; // rax
  unsigned __int16 v24; // r9
  unsigned __int16 *v25; // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-238h]
  int v30; // [rsp+30h] [rbp-228h] BYREF
  char v31[8]; // [rsp+38h] [rbp-220h] BYREF
  unsigned __int16 v32[256]; // [rsp+40h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v30 = 65539;
  if ( a2
    && (v4 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v30, 4LL, v31),
        v5 = v4,
        v4 < 0) )
  {
    v27 = (unsigned int)v4;
    v28 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_41:
      v5 = 0;
      goto LABEL_42;
    }
    v5 = StringCchPrintfW(v32, 256LL, L"  Version: %08X");
    if ( v5 == -2147024774 )
      v5 = 0;
    if ( v5 < 0 )
    {
      v27 = (unsigned int)v5;
      v28 = 47LL;
    }
    else
    {
      v6 = a3;
      v7 = 64000LL;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v7;
      }
      while ( v7 );
      v8 = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
        v9 = 64000 - v7;
      else
        v9 = 0LL;
      if ( v7 )
      {
        v10 = &a3[v9];
        v11 = 64000 - v9;
        if ( v9 != 64000 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)v32 - (char *)v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
            if ( !v14 )
              break;
            *v10 = v14;
            --v12;
            ++v10;
            --v11;
          }
          while ( v11 );
        }
        v15 = v10 - 1;
        if ( v11 )
          v15 = v10;
        v8 = v11 == 0 ? 0x8007007A : 0;
        *v15 = 0;
      }
      v5 = 0;
      if ( v8 != -2147024774 )
        v5 = v8;
      if ( v5 < 0 )
      {
        v27 = (unsigned int)v5;
        v28 = 49LL;
      }
      else
      {
        v16 = 64000LL;
        v17 = a3;
        do
        {
          if ( !*v17 )
            break;
          ++v17;
          --v16;
        }
        while ( v16 );
        v18 = v16 == 0 ? 0x80070057 : 0;
        if ( v16 )
          v19 = 64000 - v16;
        else
          v19 = 0LL;
        if ( v16 )
        {
          v20 = &a3[v19];
          v21 = 64000 - v19;
          if ( 64000 != v19 )
          {
            v22 = 2147483646LL;
            v23 = (char *)((char *)L"\r\n" - (char *)v20);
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
          v18 = v21 == 0 ? 0x8007007A : 0;
          *v25 = 0;
        }
        v5 = 0;
        if ( v18 != -2147024774 )
          v5 = v18;
        if ( v5 >= 0 )
          goto LABEL_41;
        v27 = (unsigned int)v5;
        v28 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v27,
    v29);
LABEL_42:
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v5,
    v29);
  return (unsigned int)v5;
}
