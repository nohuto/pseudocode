/*
 * XREFs of ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800039C0
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180005F70 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINTF>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  __int64 v7; // xmm1_8
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  char *v16; // rax
  __int64 v17; // rdx
  signed __int64 v18; // r9
  __int16 v19; // r8
  unsigned int v21; // eax
  unsigned int v22; // edi
  int v23; // ebx
  int v24; // [rsp+20h] [rbp-248h]
  __int64 v25; // [rsp+30h] [rbp-238h] BYREF
  char v26[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v27[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v25 = a1;
  v7 = a1;
  if ( a3 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v25, 8LL, v26);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v8,
        v24);
      return v9;
    }
    v7 = v25;
  }
  if ( !a2 || !a4 )
    return 0LL;
  if ( a5 )
  {
    v10 = StringCchPrintfW(v27, 0x100uLL, a4, a5);
    v11 = v10;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v10,
        v24);
      return v11;
    }
  }
  else
  {
    v21 = StringCchPrintfW(v27, 0x100uLL, a4, v7);
    v22 = v21;
    if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v21,
        v24);
      return v22;
    }
  }
  v12 = StringCchCatW(a2, 0xFA00uLL, v27);
  v13 = v12;
  if ( ((v12 + 0x80000000) & 0x80000000) != 0 || v12 == -2147024774 )
  {
    v14 = 64000LL;
    v15 = a2;
    while ( *v15 )
    {
      ++v15;
      if ( !--v14 )
      {
        v23 = -2147024809;
        goto LABEL_19;
      }
    }
    v23 = 0;
    v16 = (char *)&a2[64000 - v14];
    v17 = 2147483646LL;
    v18 = (char *)L"\r\n" - v16;
    while ( v17 )
    {
      v19 = *(_WORD *)&v16[v18];
      if ( !v19 )
        break;
      *(_WORD *)v16 = v19;
      --v17;
      v16 += 2;
      if ( !--v14 )
      {
        v16 -= 2;
        v23 = -2147024774;
        break;
      }
    }
    *(_WORD *)v16 = 0;
    if ( v23 == -2147024774 )
      return 0LL;
LABEL_19:
    if ( v23 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v23,
      v24);
    return (unsigned int)v23;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v12,
      v24);
    return v13;
  }
}
