/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180028430
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x180028260 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180028694 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r14
  DesktopData *v5; // rbx
  unsigned __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // esi
  DesktopData *v11; // rcx
  int v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  int v15; // ebx
  int Desktop; // eax
  unsigned int v17; // ebx
  DesktopData *v18; // rbx
  int ShouldSerialize; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v24; // rcx
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rax
  __int64 v27; // r8
  char *v28; // r9
  unsigned __int16 v29; // dx
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-278h]
  bool v33; // [rsp+30h] [rbp-268h] BYREF
  DesktopData *v34; // [rsp+38h] [rbp-260h] BYREF
  _BYTE v35[16]; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v36[256]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v3 = 0LL;
  v5 = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_7:
    v34 = v5;
    if ( a2 )
    {
      v14 = ((__int64 (__fastcall *)(struct IStream *, DesktopData **, __int64, _BYTE *))a2->lpVtbl->Write)(
              a2,
              &v34,
              8LL,
              v35);
      v15 = v14;
      if ( v14 < 0 )
      {
        v30 = (unsigned int)v14;
        v31 = 17LL;
        goto LABEL_41;
      }
      v5 = v34;
    }
    if ( !a3 )
    {
LABEL_11:
      if ( !*((_QWORD *)this + 8) )
        return 0LL;
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v3, &v34);
        v17 = Desktop;
        if ( Desktop < 0 )
          break;
        v18 = v34;
        ShouldSerialize = DesktopData::ShouldSerialize(v34, &v33);
        v20 = ShouldSerialize;
        if ( ShouldSerialize < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9F,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)ShouldSerialize,
            v32);
          return v20;
        }
        if ( !a2 || v33 )
        {
          v21 = (**(__int64 (__fastcall ***)(DesktopData *, struct IStream *, unsigned __int16 *))v18)(v18, a2, a3);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA4,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
              (const char *)(unsigned int)v21,
              v32);
            return v22;
          }
        }
        if ( ++v3 >= *((_QWORD *)this + 8) )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktop,
        v32);
      return v17;
    }
    v15 = StringCchPrintfW(v36, 0x100uLL, L"  Serializable Desktop Count: %d", v5);
    if ( (int)(v15 + 0x80000000) < 0 || v15 == -2147024774 )
    {
      v15 = StringCchCatW(a3, 0xFA00uLL, v36);
      if ( ((v15 + 0x80000000) & 0x80000000) != 0 || v15 == -2147024774 )
      {
        v24 = 64000LL;
        v25 = a3;
        while ( *v25 )
        {
          ++v25;
          if ( !--v24 )
          {
            v15 = -2147024809;
            goto LABEL_31;
          }
        }
        v15 = 0;
        v26 = &a3[64000 - v24];
        v27 = 2147483646LL;
        v28 = (char *)((char *)L"\r\n" - (char *)v26);
        while ( v27 )
        {
          v29 = *(unsigned __int16 *)((char *)v26 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v26 = v29;
          --v27;
          ++v26;
          if ( !--v24 )
          {
            --v26;
            v15 = -2147024774;
            break;
          }
        }
        *v26 = 0;
        if ( v15 == -2147024774 )
          goto LABEL_11;
LABEL_31:
        if ( v15 >= 0 )
          goto LABEL_11;
        v31 = 50LL;
      }
      else
      {
        v31 = 49LL;
      }
    }
    else
    {
      v31 = 47LL;
    }
    v30 = (unsigned int)v15;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v30,
      v32);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v15,
        v32);
      return (unsigned int)v15;
    }
    goto LABEL_11;
  }
  while ( 1 )
  {
    v9 = DesktopDictionary::GetDesktop(this, v8, &v34);
    v10 = v9;
    if ( v9 < 0 )
      break;
    v11 = v34;
    *((_QWORD *)v34 + 2) = this;
    v12 = DesktopData::ShouldSerialize(v11, &v33);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v12,
        v32);
      return v13;
    }
    if ( v33 )
      v5 = (DesktopData *)((char *)v5 + 1);
    if ( ++v8 >= *((_QWORD *)this + 8) )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v9,
    v32);
  return v10;
}
