/*
 * XREFs of ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180005540
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180005A30 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteShift(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  char *v13; // r9
  unsigned __int16 v14; // ax
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rax
  char *v20; // r14
  unsigned __int16 v21; // dx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-268h]
  int v28; // [rsp+20h] [rbp-268h]
  int v29; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v30[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v31[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v29 = *((_DWORD *)this + 18);
  v6 = 2147483646LL;
  if ( a2
    && (v7 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v29, 4LL, v30),
        v8 = v7,
        v7 < 0) )
  {
    v23 = (unsigned int)v7;
    v24 = 17LL;
  }
  else
  {
    if ( !a3 )
      goto LABEL_17;
    v8 = StringCchPrintfW(v31, 0x100uLL, L"      Link Shift X: %d");
    if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
    {
      v8 = StringCchCatW(a3, 0xFA00uLL, v31);
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
      {
        v9 = 64000LL;
        v10 = a3;
        while ( *v10 )
        {
          ++v10;
          if ( !--v9 )
          {
            v8 = -2147024809;
            goto LABEL_16;
          }
        }
        v11 = &a3[64000 - v9];
        v8 = 0;
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"\r\n" - (char *)v11);
        while ( v12 )
        {
          v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v11 = v14;
          --v12;
          ++v11;
          if ( !--v9 )
          {
            --v11;
            v8 = -2147024774;
            break;
          }
        }
        *v11 = 0;
        if ( v8 == -2147024774 )
          goto LABEL_17;
LABEL_16:
        if ( v8 >= 0 )
          goto LABEL_17;
        v24 = 50LL;
      }
      else
      {
        v24 = 49LL;
      }
    }
    else
    {
      v24 = 47LL;
    }
    v23 = (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v23,
    v27);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v8,
      v27);
    return (unsigned int)v8;
  }
LABEL_17:
  v29 = *((_DWORD *)this + 19);
  if ( a2
    && (v15 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v29, 4LL, v30),
        v16 = v15,
        v15 < 0) )
  {
    v25 = (unsigned int)v15;
    v26 = 17LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v16 = StringCchPrintfW(v31, 0x100uLL, L"      Link Shift Y: %d");
    if ( ((v16 + 0x80000000) & 0x80000000) != 0 || v16 == -2147024774 )
    {
      v16 = StringCchCatW(a3, 0xFA00uLL, v31);
      if ( ((v16 + 0x80000000) & 0x80000000) != 0 || v16 == -2147024774 )
      {
        v17 = 64000LL;
        v18 = a3;
        while ( *v18 )
        {
          ++v18;
          if ( !--v17 )
          {
            v16 = -2147024809;
            goto LABEL_32;
          }
        }
        v16 = 0;
        v19 = &a3[64000 - v17];
        v20 = (char *)((char *)L"\r\n" - (char *)v19);
        while ( v6 )
        {
          v21 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v20);
          if ( !v21 )
            break;
          *v19 = v21;
          --v6;
          ++v19;
          if ( !--v17 )
          {
            --v19;
            v16 = -2147024774;
            break;
          }
        }
        *v19 = 0;
        if ( v16 == -2147024774 )
          return 0LL;
LABEL_32:
        if ( v16 >= 0 )
          return 0LL;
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
    v25 = (unsigned int)v16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v25,
    v27);
  if ( v16 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v16,
    v28);
  return (unsigned int)v16;
}
