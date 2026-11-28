/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180042AC4
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800469B0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180042DC0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopData *v6; // rbx
  unsigned __int64 v7; // rdi
  int ShouldSerialize; // esi
  DesktopData *v9; // rcx
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // rbx
  int Desktop; // edi
  DesktopData *v14; // rsi
  unsigned __int16 *v16; // rax
  __int64 v17; // r8
  unsigned int v18; // ecx
  __int64 v19; // rax
  unsigned __int16 *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r9
  char *v23; // r10
  unsigned __int16 v24; // ax
  unsigned __int16 *v25; // rax
  __int64 v26; // r8
  unsigned __int16 *v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rax
  unsigned __int16 *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  char *v33; // r9
  unsigned __int16 v34; // ax
  unsigned __int16 *v35; // rax
  __int64 v36; // rdx
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  int v40; // [rsp+20h] [rbp-E0h]
  bool v41; // [rsp+30h] [rbp-D0h] BYREF
  DesktopData *v42; // [rsp+38h] [rbp-C8h] BYREF
  char v43[16]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v44[256]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v6 = 0LL;
  v7 = 0LL;
  if ( !*((_QWORD *)this + 9) )
  {
LABEL_7:
    v42 = v6;
    if ( a2 )
    {
      v10 = ((__int64 (__fastcall *)(struct IStream *, DesktopData **, __int64, char *))a2->lpVtbl->Write)(
              a2,
              &v42,
              8LL,
              v43);
      v11 = v10;
      if ( v10 < 0 )
      {
        v37 = (unsigned int)v10;
        v38 = 17LL;
        goto LABEL_63;
      }
      v6 = v42;
    }
    if ( !a3 )
    {
LABEL_11:
      v11 = 0;
      goto LABEL_12;
    }
    v11 = StringCchPrintfW(v44, 0x100uLL, L"  Serializable Desktop Count: %d", v6);
    if ( v11 == -2147024774 )
      v11 = 0;
    if ( v11 < 0 )
    {
      v37 = (unsigned int)v11;
      v38 = 47LL;
    }
    else
    {
      v16 = a3;
      v17 = 64000LL;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v17;
      }
      while ( v17 );
      v18 = v17 == 0 ? 0x80070057 : 0;
      if ( v17 )
        v19 = 64000 - v17;
      else
        v19 = 0LL;
      if ( v17 )
      {
        v20 = &a3[v19];
        v21 = 64000 - v19;
        if ( v19 != 64000 )
        {
          v22 = 2147483646LL;
          v23 = (char *)((char *)v44 - (char *)v20);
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
      if ( v11 < 0 )
      {
        v37 = (unsigned int)v11;
        v38 = 49LL;
      }
      else
      {
        v26 = 64000LL;
        v27 = a3;
        do
        {
          if ( !*v27 )
            break;
          ++v27;
          --v26;
        }
        while ( v26 );
        v28 = v26 == 0 ? 0x80070057 : 0;
        if ( v26 )
          v29 = 64000 - v26;
        else
          v29 = 0LL;
        if ( v26 )
        {
          v30 = &a3[v29];
          v31 = 64000 - v29;
          if ( 64000 != v29 )
          {
            v32 = 2147483646LL;
            v33 = (char *)((char *)L"\r\n" - (char *)v30);
            do
            {
              if ( !v32 )
                break;
              v34 = *(unsigned __int16 *)((char *)v30 + (_QWORD)v33);
              if ( !v34 )
                break;
              *v30 = v34;
              --v32;
              ++v30;
              --v31;
            }
            while ( v31 );
          }
          v35 = v30 - 1;
          if ( v31 )
            v35 = v30;
          v28 = v31 == 0 ? 0x8007007A : 0;
          *v35 = 0;
        }
        v11 = 0;
        if ( v28 != -2147024774 )
          v11 = v28;
        if ( v11 >= 0 )
          goto LABEL_11;
        v37 = (unsigned int)v11;
        v38 = 50LL;
      }
    }
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v37,
      v40);
LABEL_12:
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v11,
        v40);
      return (unsigned int)v11;
    }
    else
    {
      v12 = 0LL;
      if ( *((_QWORD *)this + 9) )
      {
        while ( 1 )
        {
          Desktop = DesktopDictionary::GetDesktop(this, v12, &v42);
          if ( Desktop < 0 )
            break;
          v14 = v42;
          Desktop = DesktopData::ShouldSerialize(v42, &v41);
          if ( Desktop < 0 )
          {
            v39 = 159LL;
            goto LABEL_72;
          }
          if ( !a2 || v41 )
          {
            Desktop = (**(__int64 (__fastcall ***)(DesktopData *, struct IStream *, unsigned __int16 *))v14)(
                        v14,
                        a2,
                        a3);
            if ( Desktop < 0 )
            {
              v39 = 164LL;
              goto LABEL_72;
            }
          }
          if ( ++v12 >= *((_QWORD *)this + 9) )
            return 0LL;
        }
        v39 = 157LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v39,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)Desktop,
          v40);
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
    ShouldSerialize = DesktopDictionary::GetDesktop(this, v7, &v42);
    if ( ShouldSerialize < 0 )
      break;
    v9 = v42;
    *((_QWORD *)v42 + 2) = this;
    ShouldSerialize = DesktopData::ShouldSerialize(v9, &v41);
    if ( ShouldSerialize < 0 )
    {
      v36 = 147LL;
      goto LABEL_61;
    }
    if ( v41 )
      v6 = (DesktopData *)((char *)v6 + 1);
    if ( ++v7 >= *((_QWORD *)this + 9) )
      goto LABEL_7;
  }
  v36 = 142LL;
LABEL_61:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)ShouldSerialize,
    v40);
  return (unsigned int)ShouldSerialize;
}
