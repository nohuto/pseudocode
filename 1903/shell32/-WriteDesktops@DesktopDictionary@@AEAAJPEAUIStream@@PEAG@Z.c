/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C96E0
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C94E0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800C995C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  struct DesktopData *v6; // rbx
  unsigned __int64 v7; // rdi
  int ShouldSerialize; // esi
  DesktopData *v9; // rcx
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // rbx
  int Desktop; // edi
  struct DesktopData *v14; // rsi
  __int64 v16; // rdx
  unsigned __int16 *v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax
  unsigned __int16 *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rdx
  char *v23; // r8
  unsigned __int16 v24; // ax
  unsigned __int16 *v25; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  bool v30; // [rsp+30h] [rbp-D0h] BYREF
  struct DesktopData *v31; // [rsp+38h] [rbp-C8h] BYREF
  char v32[16]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v33[256]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v6 = 0LL;
  v7 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_7:
    v31 = v6;
    if ( a2 )
    {
      v10 = ((__int64 (__fastcall *)(struct IStream *, struct DesktopData **, __int64, char *))a2->lpVtbl->Write)(
              a2,
              &v31,
              8LL,
              v32);
      v11 = v10;
      if ( v10 < 0 )
      {
        v27 = (unsigned int)v10;
        v28 = 17LL;
        goto LABEL_49;
      }
      v6 = v31;
    }
    if ( !a3 )
    {
LABEL_11:
      v11 = 0;
      goto LABEL_12;
    }
    v11 = StringCchPrintfW(v33, 256LL, L"  Serializable Desktop Count: %d", v6);
    if ( v11 == -2147024774 )
      v11 = 0;
    if ( v11 < 0 )
    {
      v27 = (unsigned int)v11;
      v28 = 47LL;
    }
    else
    {
      v11 = StringCchCatW(a3, 64000LL, (char *)v33);
      if ( v11 == -2147024774 )
        v11 = 0;
      if ( v11 < 0 )
      {
        v27 = (unsigned int)v11;
        v28 = 49LL;
      }
      else
      {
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
        v18 = v16 == 0 ? 0x80070057 : 0;
        if ( v16 )
          v19 = 64000 - v16;
        else
          v19 = 0LL;
        if ( v16 )
        {
          v20 = &a3[v19];
          v21 = 64000 - v19;
          if ( 64000 != v19 )
          {
            v22 = 2147483646LL;
            v23 = (char *)((char *)L"\r\n" - (char *)v20);
            do
            {
              if ( !v22 )
                break;
              v24 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v23);
              if ( !v24 )
                break;
              *v20 = v24;
              --v22;
              ++v20;
              --v21;
            }
            while ( v21 );
          }
          v25 = v20 - 1;
          if ( v21 )
            v25 = v20;
          v18 = v21 == 0 ? 0x8007007A : 0;
          *v25 = 0;
        }
        v11 = 0;
        if ( v18 != -2147024774 )
          v11 = v18;
        if ( v11 >= 0 )
          goto LABEL_11;
        v27 = (unsigned int)v11;
        v28 = 50LL;
      }
    }
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v27);
LABEL_12:
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    else
    {
      v12 = 0LL;
      if ( *((_QWORD *)this + 8) )
      {
        while ( 1 )
        {
          Desktop = DesktopDictionary::GetDesktop(this, v12, &v31);
          if ( Desktop < 0 )
            break;
          v14 = v31;
          Desktop = DesktopData::ShouldSerialize(v31, &v30);
          if ( Desktop < 0 )
          {
            v29 = 159LL;
            goto LABEL_57;
          }
          if ( !a2 || v30 )
          {
            Desktop = (**(__int64 (__fastcall ***)(struct DesktopData *, struct IStream *, unsigned __int16 *))v14)(
                        v14,
                        a2,
                        a3);
            if ( Desktop < 0 )
            {
              v29 = 164LL;
              goto LABEL_57;
            }
          }
          if ( ++v12 >= *((_QWORD *)this + 8) )
            return 0LL;
        }
        v29 = 157LL;
LABEL_57:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)Desktop);
        return (unsigned int)Desktop;
      }
      else
      {
        return 0LL;
      }
    }
  }
  while ( 1 )
  {
    ShouldSerialize = DesktopDictionary::GetDesktop(this, v7, &v31);
    if ( ShouldSerialize < 0 )
      break;
    v9 = v31;
    *((_QWORD *)v31 + 2) = this;
    ShouldSerialize = DesktopData::ShouldSerialize(v9, &v30);
    if ( ShouldSerialize < 0 )
    {
      v26 = 147LL;
      goto LABEL_47;
    }
    if ( v30 )
      v6 = (struct DesktopData *)((char *)v6 + 1);
    if ( ++v7 >= *((_QWORD *)this + 8) )
      goto LABEL_7;
  }
  v26 = 142LL;
LABEL_47:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)ShouldSerialize);
  return (unsigned int)ShouldSerialize;
}
