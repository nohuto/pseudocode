/*
 * XREFs of ?WriteVersionInfo@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180049028
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180048E40 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconNameTable::WriteVersionInfo(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  char *v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-248h]
  int v20; // [rsp+30h] [rbp-238h] BYREF
  char v21[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v22[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v20 = 65537;
  if ( a2
    && (v4 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v20, 4LL, v21),
        v5 = v4,
        v4 < 0) )
  {
    v17 = (unsigned int)v4;
    v18 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_27:
      v5 = 0;
      goto LABEL_28;
    }
    v5 = StringCchPrintfW(v22, 0x100uLL, L"    Version: %08X");
    if ( v5 == -2147024774 )
      v5 = 0;
    if ( v5 < 0 )
    {
      v17 = (unsigned int)v5;
      v18 = 47LL;
    }
    else
    {
      v5 = StringCchCatW(a3, 0xFA00uLL, v22);
      if ( v5 == -2147024774 )
        v5 = 0;
      if ( v5 < 0 )
      {
        v17 = (unsigned int)v5;
        v18 = 49LL;
      }
      else
      {
        v6 = 64000LL;
        v7 = a3;
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
        v8 = v6 == 0 ? 0x80070057 : 0;
        if ( v6 )
          v9 = 64000 - v6;
        else
          v9 = 0LL;
        if ( v6 )
        {
          v10 = &a3[v9];
          v11 = 64000 - v9;
          if ( 64000 != v9 )
          {
            v12 = 2147483646LL;
            v13 = (char *)((char *)L"\r\n" - (char *)v10);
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
        if ( v5 >= 0 )
          goto LABEL_27;
        v17 = (unsigned int)v5;
        v18 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v17,
    v19);
LABEL_28:
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v5,
    v19);
  return (unsigned int)v5;
}
