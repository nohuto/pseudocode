/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180037850
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x18004AF30 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180036A30 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconNameTable::WriteIcons(void **this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rsi
  unsigned __int16 *v9; // rbx
  void *v10; // r14
  _WORD *v11; // rax
  _WORD *v12; // rdi
  int v13; // eax
  char v14; // r15
  void *v15; // rbp
  unsigned int v16; // edi
  int v17; // eax
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  __int64 v22; // rdx
  char *v23; // r9
  unsigned __int16 v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  DWORD LastError; // edi
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-278h]
  LPVOID pv; // [rsp+38h] [rbp-260h] BYREF
  void *v35[2]; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v36[256]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v35[0] = this[3];
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, void **, __int64, LPVOID *))a2->lpVtbl->Write)(a2, v35, 8LL, &pv);
    v7 = v6;
    if ( v6 < 0 )
    {
      v25 = (unsigned int)v6;
      v26 = 17LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v25,
        v32);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v7,
          v32);
        return (unsigned int)v7;
      }
      goto LABEL_4;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v36, 0x100uLL, L"    Icon Lookup Table Count: %d");
    if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
    {
      v7 = StringCchCatW(a3, 0xFA00uLL, v36);
      if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
      {
        v19 = 64000LL;
        v20 = a3;
        while ( *v20 )
        {
          ++v20;
          if ( !--v19 )
          {
            v7 = -2147024809;
            goto LABEL_37;
          }
        }
        v7 = 0;
        v21 = &a3[64000 - v19];
        v22 = 2147483646LL;
        v23 = (char *)((char *)L"\r\n" - (char *)v21);
        while ( v22 )
        {
          v24 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v23);
          if ( !v24 )
            break;
          *v21 = v24;
          --v22;
          ++v21;
          if ( !--v19 )
          {
            --v21;
            v7 = -2147024774;
            break;
          }
        }
        *v21 = 0;
        if ( v7 == -2147024774 )
          goto LABEL_4;
LABEL_37:
        if ( v7 >= 0 )
          goto LABEL_4;
        v26 = 50LL;
      }
      else
      {
        v26 = 49LL;
      }
    }
    else
    {
      v26 = 47LL;
    }
    v25 = (unsigned int)v7;
    goto LABEL_45;
  }
LABEL_4:
  v8 = 0LL;
  if ( !this[3] )
    return 0LL;
  while ( 1 )
  {
    pv = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = CoTaskMemAlloc(0x2AuLL);
    v12 = v11;
    if ( v11 )
    {
      *v11 = 0;
      v11[20] = 0;
    }
    v35[0] = v11;
    if ( !v11 )
    {
      v27 = 2147942414LL;
      v28 = 261LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"shell\\shell32\\desktopiconlayouttelemetry.h",
        (const char *)v27,
        v32);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(v35);
      v14 = 0;
      goto LABEL_10;
    }
    v13 = StringCchPrintfW(v11, 0x14uLL, L"%u", (unsigned int)(v8 + 1));
    if ( v13 < 0 )
    {
      v27 = (unsigned int)v13;
      v28 = 264LL;
      goto LABEL_49;
    }
    v10 = v12;
    v14 = 1;
LABEL_10:
    v15 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v15);
      SetLastError(LastError);
    }
    pv = v10;
    if ( v14 )
    {
      v9 = (unsigned __int16 *)CoTaskMemAlloc(0x20AuLL);
      if ( !v9 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x43,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x8007000ELL,
          v32);
        v16 = -2147024882;
        goto LABEL_53;
      }
      *v9 = 0;
      v9[260] = 0;
      v32 = (int)pv;
      v16 = StringCchPrintfW(v9, 0x104uLL, L"      %03d: \"%s\"", (unsigned int)v8);
      if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024774 )
      {
        v30 = v16;
        v31 = 70LL;
        goto LABEL_52;
      }
    }
    v17 = StreamHelper_WriteString((_QWORD *)this[4] + v8, a3, (__int64)a2, v9);
    v16 = v17;
    if ( v17 < 0 )
      break;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v9 )
      CoTaskMemFree(v9);
    if ( ++v8 >= (unsigned __int64)this[3] )
      return 0LL;
  }
  v30 = (unsigned int)v17;
  v31 = 74LL;
LABEL_52:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v30,
    v32);
LABEL_53:
  if ( pv )
    CoTaskMemFree(pv);
  if ( v9 )
    CoTaskMemFree(v9);
  return v16;
}
