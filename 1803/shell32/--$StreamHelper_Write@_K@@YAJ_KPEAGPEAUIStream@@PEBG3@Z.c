/*
 * XREFs of ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180003C60
 * Callers:
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180006930 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<unsigned __int64>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  char *v15; // rax
  __int64 v16; // rdx
  signed __int64 v17; // r9
  __int16 v18; // r8
  int v19; // ebx
  int v20; // [rsp+20h] [rbp-248h]
  __int64 v21; // [rsp+30h] [rbp-238h] BYREF
  char v22[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v23[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v21 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v21, 8LL, v22);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v6,
        v20);
      return v7;
    }
    a1 = v21;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v9 = StringCchPrintfW(v23, 0x100uLL, a4, a1);
  v10 = v9;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
  {
    v11 = StringCchCatW(a2, 0xFA00uLL, v23);
    v12 = v11;
    if ( ((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147024774 )
    {
      v13 = 64000LL;
      v14 = a2;
      while ( *v14 )
      {
        ++v14;
        if ( !--v13 )
        {
          v19 = -2147024809;
          goto LABEL_19;
        }
      }
      v19 = 0;
      v15 = (char *)&a2[64000 - v13];
      v16 = 2147483646LL;
      v17 = (char *)L"\r\n" - v15;
      while ( v16 )
      {
        v18 = *(_WORD *)&v15[v17];
        if ( !v18 )
          break;
        *(_WORD *)v15 = v18;
        --v16;
        v15 += 2;
        if ( !--v13 )
        {
          v15 -= 2;
          v19 = -2147024774;
          break;
        }
      }
      *(_WORD *)v15 = 0;
      if ( v19 == -2147024774 )
        return 0LL;
LABEL_19:
      if ( v19 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v19,
        v20);
      return (unsigned int)v19;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v11,
        v20);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v9,
      v20);
    return v10;
  }
}
