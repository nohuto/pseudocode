/*
 * XREFs of ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800BD570
 * Callers:
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800BD480 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINT>(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  char *v14; // rax
  __int64 v15; // rdx
  signed __int64 v16; // r9
  __int16 v17; // r8
  unsigned int v19; // eax
  unsigned int v20; // ebx
  int v21; // ebx
  __int64 v22; // [rsp+30h] [rbp-238h] BYREF
  char v23[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v24[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v22 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v22, 8LL, v23);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        17LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v6);
      return v7;
    }
    a1 = v22;
  }
  if ( !a2 )
    return 0LL;
  if ( a5 )
  {
    v8 = StringCchPrintfW(v24, 256LL, L"      Key: %s", a5);
    v9 = v8;
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        34LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v8);
      return v9;
    }
  }
  else
  {
    v19 = StringCchPrintfW(v24, 256LL, L"      Key: %s", a1);
    v20 = v19;
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v19);
      return v20;
    }
  }
  v10 = StringCchCatW(a2, 64000LL, (char *)v24);
  v11 = v10;
  if ( ((v10 + 0x80000000) & 0x80000000) != 0 || v10 == -2147024774 )
  {
    v12 = 64000LL;
    v13 = a2;
    while ( *v13 )
    {
      ++v13;
      if ( !--v12 )
      {
        v21 = -2147024809;
        goto LABEL_18;
      }
    }
    v21 = 0;
    v14 = (char *)&a2[64000 - v12];
    v15 = 2147483646LL;
    v16 = (char *)L"\r\n" - v14;
    while ( v15 )
    {
      v17 = *(_WORD *)&v14[v16];
      if ( !v17 )
        break;
      *(_WORD *)v14 = v17;
      --v15;
      v14 += 2;
      if ( !--v12 )
      {
        v14 -= 2;
        v21 = -2147024774;
        break;
      }
    }
    *(_WORD *)v14 = 0;
    if ( v21 == -2147024774 )
      return 0LL;
LABEL_18:
    if ( v21 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      50LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v21);
    return (unsigned int)v21;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v10);
    return v11;
  }
}
