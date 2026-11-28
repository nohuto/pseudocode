/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180006660
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180006320 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180006930 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?HashParsingName@DesktopIconLayoutTelemetry@@SAJ_KPEBGPEAPEAG@Z @ 0x180006AF4 (-HashParsingName@DesktopIconLayoutTelemetry@@SAJ_KPEBGPEAPEAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconNameTable::WriteIcons(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v3; // r9
  unsigned __int16 *v4; // r14
  struct IStream *v5; // r12
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // rsi
  unsigned __int16 *v10; // rbx
  bool v11; // bp
  _QWORD *v12; // r14
  void *v13; // r15
  unsigned int v14; // edi
  int v15; // eax
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  char *v19; // rax
  __int64 v20; // r8
  signed __int64 v21; // r9
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  DWORD LastError; // edi
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-298h]
  unsigned __int16 *v28; // [rsp+30h] [rbp-288h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-280h]
  unsigned __int16 *v30; // [rsp+40h] [rbp-278h] BYREF
  char v31; // [rsp+48h] [rbp-270h]
  unsigned __int16 *v32; // [rsp+50h] [rbp-268h]
  LPVOID pv; // [rsp+58h] [rbp-260h] BYREF
  __int64 v34; // [rsp+60h] [rbp-258h] BYREF
  unsigned __int16 v35[256]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v3 = *((_QWORD *)this + 3);
  v32 = a3;
  v4 = a3;
  v34 = v3;
  v5 = a2;
  if ( a2 )
  {
    v7 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, LPVOID *))a2->lpVtbl->Write)(a2, &v34, 8LL, &pv);
    v8 = v7;
    if ( v7 < 0 )
    {
      v22 = (unsigned int)v7;
      v23 = 17LL;
      goto LABEL_42;
    }
    v3 = v34;
  }
  if ( !v4 )
    goto LABEL_5;
  v8 = StringCchPrintfW(v35, 0x100uLL, L"    Icon Lookup Table Count: %d", v3);
  if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
  {
    v8 = StringCchCatW(v4, 0xFA00uLL, v35);
    if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
    {
      v17 = 64000LL;
      v18 = v4;
      while ( *v18 )
      {
        ++v18;
        if ( !--v17 )
        {
          v8 = -2147024809;
          goto LABEL_34;
        }
      }
      v8 = 0;
      v19 = (char *)&v4[64000 - v17];
      v20 = 2147483646LL;
      v21 = (char *)L"\r\n" - v19;
      while ( v20 )
      {
        a2 = (struct IStream *)*(unsigned __int16 *)&v19[v21];
        if ( !(_WORD)a2 )
          break;
        *(_WORD *)v19 = (_WORD)a2;
        --v20;
        v19 += 2;
        if ( !--v17 )
        {
          v19 -= 2;
          v8 = -2147024774;
          break;
        }
      }
      *(_WORD *)v19 = 0;
      if ( v8 == -2147024774 )
        goto LABEL_5;
LABEL_34:
      if ( v8 >= 0 )
        goto LABEL_5;
      v23 = 50LL;
    }
    else
    {
      v23 = 49LL;
    }
  }
  else
  {
    v23 = 47LL;
  }
  v22 = (unsigned int)v8;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v22,
    v27);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v8,
      v27);
    return (unsigned int)v8;
  }
LABEL_5:
  v9 = 0LL;
  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  while ( 1 )
  {
    pv = 0LL;
    p_pv = &pv;
    v30 = 0LL;
    v10 = 0LL;
    v31 = 1;
    v11 = (int)DesktopIconLayoutTelemetry::HashParsingName(v9, (const unsigned __int16 *)a2, &v30) >= 0;
    if ( v31 )
    {
      v12 = p_pv;
      v13 = *p_pv;
      if ( *p_pv )
      {
        LastError = GetLastError();
        CoTaskMemFree(v13);
        SetLastError(LastError);
      }
      *v12 = v30;
      v4 = v32;
    }
    if ( v11 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v28,
        0LL,
        260LL);
      v10 = v28;
      v28 = 0LL;
      if ( !v10 )
      {
        v14 = -2147024882;
        v26 = 67LL;
        v25 = 2147942414LL;
        goto LABEL_46;
      }
      v27 = (int)pv;
      v14 = StringCchPrintfW(v10, 0x104uLL, L"      %03d: \"%s\"", (unsigned int)v9);
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
      {
        v25 = v14;
        v26 = 70LL;
        goto LABEL_46;
      }
    }
    v15 = StreamHelper_WriteString(*((_QWORD *)this + 4) + 8 * v9, v4, v5, v10);
    v14 = v15;
    if ( v15 < 0 )
      break;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( ++v9 >= *((_QWORD *)this + 3) )
      return 0LL;
  }
  v25 = (unsigned int)v15;
  v26 = 74LL;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v25,
    v27);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v10 )
    CoTaskMemFree(v10);
  return v14;
}
