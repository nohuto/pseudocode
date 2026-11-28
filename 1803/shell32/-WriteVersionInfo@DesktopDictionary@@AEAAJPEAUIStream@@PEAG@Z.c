/*
 * XREFs of ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002D50
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800031D0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteVersionInfo(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  char *v10; // r9
  unsigned __int16 v11; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-248h]
  int v16; // [rsp+20h] [rbp-248h]
  int v17; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v19[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v17 = 65539;
  if ( a2
    && (v4 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v17, 4LL, v18),
        v5 = v4,
        v4 < 0) )
  {
    v13 = (unsigned int)v4;
    v14 = 17LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v5 = StringCchPrintfW(v19, 0x100uLL, L"  Version: %08X");
    if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
    {
      v5 = StringCchCatW(a3, 0xFA00uLL, v19);
      if ( ((v5 + 0x80000000) & 0x80000000) != 0 || v5 == -2147024774 )
      {
        v6 = 64000LL;
        v7 = a3;
        while ( *v7 )
        {
          ++v7;
          if ( !--v6 )
          {
            v5 = -2147024809;
            goto LABEL_16;
          }
        }
        v5 = 0;
        v8 = &a3[64000 - v6];
        v9 = 2147483646LL;
        v10 = (char *)((char *)L"\r\n" - (char *)v8);
        while ( v9 )
        {
          v11 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v8 = v11;
          --v9;
          ++v8;
          if ( !--v6 )
          {
            --v8;
            v5 = -2147024774;
            break;
          }
        }
        *v8 = 0;
        if ( v5 == -2147024774 )
          return 0LL;
LABEL_16:
        if ( v5 >= 0 )
          return 0LL;
        v14 = 50LL;
      }
      else
      {
        v14 = 49LL;
      }
    }
    else
    {
      v14 = 47LL;
    }
    v13 = (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v13,
    v15);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v5,
    v16);
  return (unsigned int)v5;
}
