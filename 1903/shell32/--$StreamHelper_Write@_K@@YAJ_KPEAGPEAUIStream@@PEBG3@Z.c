/*
 * XREFs of ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180049380
 * Callers:
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x1800491C4 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<unsigned __int64>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  int v8; // edi
  __int64 v9; // rdx
  unsigned __int16 *v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  char *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  signed __int64 v16; // r8
  __int16 v17; // ax
  char *v18; // rax
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-258h]
  __int64 v21; // [rsp+30h] [rbp-248h] BYREF
  char v22[8]; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v23[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v21 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v21, 8LL, v22);
    if ( v6 < 0 )
    {
      v19 = 17LL;
      goto LABEL_32;
    }
    a1 = v21;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v6 = StringCchPrintfW(v23, 0x100uLL, a4, a1);
  if ( v6 == -2147024774 )
    v6 = 0;
  if ( v6 < 0 )
  {
    v19 = 47LL;
    goto LABEL_32;
  }
  v8 = StringCchCatW(a2, 0xFA00uLL, v23);
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 >= 0 )
  {
    v9 = 64000LL;
    v10 = a2;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v11 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
      v12 = 64000 - v9;
    else
      v12 = 0LL;
    if ( v9 )
    {
      v13 = (char *)&a2[v12];
      v14 = 64000 - v12;
      if ( 64000 != v12 )
      {
        v15 = 2147483646LL;
        v16 = (char *)L"\r\n" - v13;
        do
        {
          if ( !v15 )
            break;
          v17 = *(_WORD *)&v13[v16];
          if ( !v17 )
            break;
          *(_WORD *)v13 = v17;
          --v15;
          v13 += 2;
          --v14;
        }
        while ( v14 );
      }
      v18 = v13 - 2;
      if ( v14 )
        v18 = v13;
      v11 = v14 == 0 ? 0x8007007A : 0;
      *(_WORD *)v18 = 0;
    }
    v6 = 0;
    if ( v11 != -2147024774 )
      v6 = v11;
    if ( v6 < 0 )
    {
      v19 = 50LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v6,
        v20);
      return (unsigned int)v6;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)(unsigned int)v8,
    v20);
  return (unsigned int)v8;
}
