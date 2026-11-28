/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180003000
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800031D0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800049A8 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r14
  struct DesktopData *v7; // rdi
  unsigned __int64 v8; // r15
  int v9; // eax
  unsigned int v10; // r12d
  DesktopData *v11; // rcx
  int v12; // eax
  unsigned int v13; // r12d
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  int Desktop; // eax
  unsigned int v19; // edi
  struct DesktopData *v20; // rdi
  int ShouldSerialize; // eax
  unsigned int v22; // r15d
  int v23; // eax
  unsigned int v24; // edi
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int16 *v29; // rcx
  __int64 v30; // r15
  __int64 v31; // rax
  char *v32; // rdx
  unsigned __int16 v33; // r8
  unsigned __int16 *v34; // rax
  int v35; // [rsp+20h] [rbp-278h]
  bool v36; // [rsp+30h] [rbp-268h] BYREF
  struct DesktopData *v37; // [rsp+38h] [rbp-260h] BYREF
  char v38[16]; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v39[256]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v3 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_7:
    v37 = v7;
    if ( a2 )
    {
      v14 = ((__int64 (__fastcall *)(struct IStream *, struct DesktopData **, __int64, char *))a2->lpVtbl->Write)(
              a2,
              &v37,
              8LL,
              v38);
      v15 = v14;
      if ( v14 < 0 )
      {
        v26 = (unsigned int)v14;
        v27 = 17LL;
        goto LABEL_46;
      }
      v7 = v37;
    }
    if ( a3 )
    {
      v15 = StringCchPrintfW(v39, 0x100uLL, L"  Serializable Desktop Count: %d", v7);
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024774 )
      {
        v27 = 47LL;
LABEL_45:
        v26 = v15;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)v26,
          v35);
        if ( (v15 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x99,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)v15,
            v35);
          return v15;
        }
        goto LABEL_15;
      }
      v15 = StringCchCatW(a3, 0xFA00uLL, v39);
      if ( ((v15 + 0x80000000) & 0x80000000) == 0 && v15 != -2147024774 )
      {
        v27 = 49LL;
        goto LABEL_45;
      }
      v16 = 64000LL;
      v17 = a3;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v16;
      }
      while ( v16 );
      v15 = -2147024809;
      if ( v16 )
        v15 = 0;
      v28 = 64000 - v16;
      if ( v16 )
      {
        v29 = &a3[v28];
        v30 = 64000 - v28;
        if ( 64000 != v28 )
        {
          v31 = 2147483646LL;
          v32 = (char *)((char *)L"\r\n" - (char *)v29);
          do
          {
            if ( !v31 )
              break;
            v33 = *(unsigned __int16 *)((char *)v29 + (_QWORD)v32);
            if ( !v33 )
              break;
            *v29 = v33;
            --v31;
            ++v29;
            --v30;
          }
          while ( v30 );
        }
        v34 = v29 - 1;
        v15 = -2147024774;
        if ( v30 )
        {
          v34 = v29;
          v15 = 0;
        }
        *v34 = 0;
      }
      if ( ((v15 + 0x80000000) & 0x80000000) == 0 && v15 != -2147024774 )
      {
        v27 = 50LL;
        goto LABEL_45;
      }
    }
LABEL_15:
    if ( !*((_QWORD *)this + 8) )
      return 0LL;
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v3, &v37);
      v19 = Desktop;
      if ( Desktop < 0 )
        break;
      v20 = v37;
      ShouldSerialize = DesktopData::ShouldSerialize(v37, &v36);
      v22 = ShouldSerialize;
      if ( ShouldSerialize < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)ShouldSerialize,
          v35);
        return v22;
      }
      if ( !a2 || v36 )
      {
        v23 = (**(__int64 (__fastcall ***)(struct DesktopData *, struct IStream *, unsigned __int16 *))v20)(v20, a2, a3);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA4,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v23,
            v35);
          return v24;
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
      v35);
    return v19;
  }
  while ( 1 )
  {
    v9 = DesktopDictionary::GetDesktop(this, v8, &v37);
    v10 = v9;
    if ( v9 < 0 )
      break;
    v11 = v37;
    *((_QWORD *)v37 + 2) = this;
    v12 = DesktopData::ShouldSerialize(v11, &v36);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v12,
        v35);
      return v13;
    }
    if ( v36 )
      v7 = (struct DesktopData *)((char *)v7 + 1);
    if ( ++v8 >= *((_QWORD *)this + 8) )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v9,
    v35);
  return v10;
}
