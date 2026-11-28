/*
 * XREFs of ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180042D3C
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800A19B0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180043670 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteIcons(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  int PtrAt; // edi
  __int64 (__fastcall ***v10)(_QWORD, struct IStream *, unsigned __int16 *); // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rax
  unsigned __int16 *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rdx
  char *v19; // r8
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-268h]
  __int64 v26; // [rsp+30h] [rbp-258h] BYREF
  char v27[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v28[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v26 = *((_QWORD *)this + 11);
  if ( a2
    && (v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, char *))a2->lpVtbl->Write)(
               a2,
               &v26,
               8LL,
               v27),
        v7 = v6,
        v6 < 0) )
  {
    v22 = (unsigned int)v6;
    v23 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_4:
      v7 = 0;
      goto LABEL_5;
    }
    v7 = StringCchPrintfW(v28, 0x100uLL, L"      Icon Count: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v22 = (unsigned int)v7;
      v23 = 47LL;
    }
    else
    {
      v7 = StringCchCatW(a3, 0xFA00uLL, v28);
      if ( v7 == -2147024774 )
        v7 = 0;
      if ( v7 < 0 )
      {
        v22 = (unsigned int)v7;
        v23 = 49LL;
      }
      else
      {
        v12 = 64000LL;
        v13 = a3;
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
        v14 = v12 == 0 ? 0x80070057 : 0;
        if ( v12 )
          v15 = 64000 - v12;
        else
          v15 = 0LL;
        if ( v12 )
        {
          v16 = &a3[v15];
          v17 = 64000 - v15;
          if ( 64000 != v15 )
          {
            v18 = 2147483646LL;
            v19 = (char *)((char *)L"\r\n" - (char *)v16);
            do
            {
              if ( !v18 )
                break;
              v20 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v19);
              if ( !v20 )
                break;
              *v16 = v20;
              --v18;
              ++v16;
              --v17;
            }
            while ( v17 );
          }
          v21 = v16 - 1;
          if ( v17 )
            v21 = v16;
          v14 = v17 == 0 ? 0x8007007A : 0;
          *v21 = 0;
        }
        v7 = 0;
        if ( v14 != -2147024774 )
          v7 = v14;
        if ( v7 >= 0 )
          goto LABEL_4;
        v22 = (unsigned int)v7;
        v23 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v22,
    v25);
LABEL_5:
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7,
      v25);
    return (unsigned int)v7;
  }
  else
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 11) )
    {
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 80, v8, &v26);
        if ( PtrAt < 0 )
          break;
        v10 = (__int64 (__fastcall ***)(_QWORD, struct IStream *, unsigned __int16 *))v26;
        *(_QWORD *)(v26 + 40) = *((_QWORD *)this + 2);
        PtrAt = (**v10)(v10, a2, a3);
        if ( PtrAt < 0 )
        {
          v24 = 93LL;
          goto LABEL_43;
        }
        if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 11) )
          return 0LL;
      }
      v24 = 89LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)PtrAt,
        v25);
      return (unsigned int)PtrAt;
    }
    else
    {
      return 0LL;
    }
  }
}
