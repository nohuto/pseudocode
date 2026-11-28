/*
 * XREFs of ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180062FF0
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800BE590 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180028EC8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteIcons(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rsi
  int v7; // eax
  int v8; // ebx
  int PtrAt; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall ***v11)(_QWORD, struct IStream *, unsigned __int16 *); // rcx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  __int64 v18; // r8
  char *v19; // r9
  unsigned __int16 v20; // dx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-268h]
  __int64 v24; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v26[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = 0LL;
  v24 = *((_QWORD *)this + 11);
  if ( a2
    && (v7 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _BYTE *))a2->lpVtbl->Write)(
               a2,
               &v24,
               8LL,
               v25),
        v8 = v7,
        v7 < 0) )
  {
    v21 = (unsigned int)v7;
    v22 = 17LL;
  }
  else
  {
    if ( !a3 )
      goto LABEL_4;
    v8 = StringCchPrintfW(v26, 256LL, L"      Icon Count: %d");
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
    {
      v8 = StringCchCatW(a3, 64000LL, (char *)v26);
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
      {
        v15 = 64000LL;
        v16 = a3;
        while ( *v16 )
        {
          ++v16;
          if ( !--v15 )
          {
            v8 = -2147024809;
            goto LABEL_21;
          }
        }
        v8 = 0;
        v17 = &a3[64000 - v15];
        v18 = 2147483646LL;
        v19 = (char *)((char *)L"\r\n" - (char *)v17);
        while ( v18 )
        {
          v20 = *(unsigned __int16 *)((char *)v17 + (_QWORD)v19);
          if ( !v20 )
            break;
          *v17 = v20;
          --v18;
          ++v17;
          if ( !--v15 )
          {
            --v17;
            v8 = -2147024774;
            break;
          }
        }
        *v17 = 0;
        if ( v8 == -2147024774 )
          goto LABEL_4;
LABEL_21:
        if ( v8 >= 0 )
          goto LABEL_4;
        v22 = 50LL;
      }
      else
      {
        v22 = 49LL;
      }
    }
    else
    {
      v22 = 47LL;
    }
    v21 = (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v21,
    v23);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v8,
      v23);
    return (unsigned int)v8;
  }
LABEL_4:
  if ( !*((_QWORD *)this + 11) )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 10, v3, &v24);
    v10 = PtrAt;
    if ( PtrAt < 0 )
      break;
    v11 = (__int64 (__fastcall ***)(_QWORD, struct IStream *, unsigned __int16 *))v24;
    *(_QWORD *)(v24 + 40) = *((_QWORD *)this + 2);
    v12 = (**v11)(v11, a2, a3);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v12,
        v23);
      return v13;
    }
    if ( ++v3 >= *((_QWORD *)this + 11) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v23);
  return v10;
}
