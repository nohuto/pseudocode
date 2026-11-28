/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18005BA20
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180048E40 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x1800491C4 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconNameTable::WriteIcons(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r9
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r14
  unsigned __int16 *v9; // rbx
  unsigned __int16 *v10; // r12
  unsigned __int16 *v11; // rdi
  int v12; // eax
  const char *v13; // r9
  int v14; // esi
  void *v15; // r15
  bool v16; // si
  int v17; // edi
  IconNameTable *v18; // rsi
  int v19; // eax
  __int64 v21; // rdx
  unsigned __int16 *v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // rax
  unsigned __int16 *v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdx
  char *v28; // rax
  unsigned __int16 v29; // r8
  unsigned __int16 *v30; // rax
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  DWORD LastError; // edi
  __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v37; // [rsp+30h] [rbp-D0h] BYREF
  IconNameTable *v38; // [rsp+38h] [rbp-C8h]
  struct IStream *v39; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v40; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v42[256]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v3 = (unsigned __int16 *)*((_QWORD *)this + 3);
  v39 = a2;
  v38 = this;
  v40 = v3;
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int16 **, __int64, LPVOID *))a2->lpVtbl->Write)(
           a2,
           &v40,
           8LL,
           pv);
    v7 = v6;
    if ( v6 < 0 )
    {
      v31 = (unsigned int)v6;
      v32 = 17LL;
      goto LABEL_50;
    }
    v3 = v40;
  }
  if ( !a3 )
  {
LABEL_5:
    v7 = 0;
    goto LABEL_6;
  }
  v7 = StringCchPrintfW(v42, 256LL, L"    Icon Lookup Table Count: %d", v3);
  if ( v7 == -2147024774 )
    v7 = 0;
  if ( v7 < 0 )
  {
    v31 = (unsigned int)v7;
    v32 = 47LL;
  }
  else
  {
    v7 = StringCchCatW(a3, 64000LL, (char *)v42);
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v31 = (unsigned int)v7;
      v32 = 49LL;
    }
    else
    {
      v21 = 64000LL;
      v22 = a3;
      do
      {
        if ( !*v22 )
          break;
        ++v22;
        --v21;
      }
      while ( v21 );
      v23 = v21 == 0 ? 0x80070057 : 0;
      if ( v21 )
        v24 = 64000 - v21;
      else
        v24 = 0LL;
      if ( v21 )
      {
        v25 = &a3[v24];
        v26 = 64000 - v24;
        if ( 64000 != v24 )
        {
          v27 = 2147483646LL;
          v28 = (char *)((char *)L"\r\n" - (char *)v25);
          do
          {
            if ( !v27 )
              break;
            v29 = *(_WORD *)&v28[(_QWORD)v25];
            if ( !v29 )
              break;
            *v25 = v29;
            --v27;
            ++v25;
            --v26;
          }
          while ( v26 );
        }
        v30 = v25 - 1;
        if ( v26 )
          v30 = v25;
        v23 = v26 == 0 ? 0x8007007A : 0;
        *v30 = 0;
      }
      v7 = 0;
      if ( v23 != -2147024774 )
        v7 = v23;
      if ( v7 >= 0 )
        goto LABEL_5;
      v31 = (unsigned int)v7;
      v32 = 50LL;
    }
  }
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v31,
    v36);
LABEL_6:
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v7,
      v36);
    return (unsigned int)v7;
  }
  else
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      while ( 1 )
      {
        pv[0] = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v40,
          0LL,
          0x14uLL,
          (const char *)v3);
        v11 = v40;
        if ( v40 )
        {
          v12 = StringCchPrintfW(v40, 20LL, L"%u", (unsigned int)(v8 + 1));
          v14 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x108,
              (unsigned int)"shell\\shell32\\desktopiconlayouttelemetry.h",
              (const char *)(unsigned int)v12,
              v36);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v40);
          }
          else
          {
            v10 = v11;
            v40 = 0LL;
            v14 = 0;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x105,
            (unsigned int)"shell\\shell32\\desktopiconlayouttelemetry.h",
            (const char *)0x8007000ELL,
            v36);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v40);
          v14 = -2147024882;
        }
        v15 = pv[0];
        v16 = v14 >= 0;
        if ( pv[0] )
        {
          LastError = GetLastError();
          CoTaskMemFree(v15);
          SetLastError(LastError);
        }
        pv[0] = v10;
        if ( v16 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v37,
            0LL,
            0x104uLL,
            v13);
          v9 = v37;
          v37 = 0LL;
          if ( !v9 )
          {
            v17 = -2147024882;
            v35 = 67LL;
            v34 = 2147942414LL;
            goto LABEL_60;
          }
          v36 = (int)pv[0];
          v17 = StringCchPrintfW(v9, 260LL, L"      %03d: \"%s\"", (unsigned int)v8);
          if ( v17 == -2147024774 )
            v17 = 0;
          if ( v17 < 0 )
          {
            v34 = (unsigned int)v17;
            v35 = 70LL;
            goto LABEL_60;
          }
        }
        v18 = v38;
        v19 = StreamHelper_WriteString((_QWORD *)(*((_QWORD *)v38 + 4) + 8 * v8), a3, (__int64)v39, v9);
        v17 = v19;
        if ( v19 < 0 )
          break;
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        if ( v9 )
          CoTaskMemFree(v9);
        if ( (unsigned __int64)++v8 >= *((_QWORD *)v18 + 3) )
          return 0LL;
      }
      v34 = (unsigned int)v19;
      v35 = 74LL;
LABEL_60:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)v34,
        v36);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      if ( v9 )
        CoTaskMemFree(v9);
      return (unsigned int)v17;
    }
    else
    {
      return 0LL;
    }
  }
}
