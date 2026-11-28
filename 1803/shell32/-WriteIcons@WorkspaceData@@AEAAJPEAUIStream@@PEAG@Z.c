/*
 * XREFs of ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800057D0
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180005A30 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180005F70 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteIcons(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbx
  int v7; // eax
  unsigned int v8; // esi
  int PtrAt; // eax
  unsigned int v10; // esi
  IconGridItemWorker *v11; // rcx
  __int64 (__fastcall *v12)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v13; // eax
  unsigned int v14; // esi
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rax
  unsigned __int16 *v21; // rcx
  __int64 v22; // rbp
  __int64 v23; // rax
  char *v24; // rdx
  unsigned __int16 v25; // r8
  unsigned __int16 *v26; // rax
  int v27; // [rsp+20h] [rbp-268h]
  IconGridItemWorker *v28; // [rsp+30h] [rbp-258h] BYREF
  char v29[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v30[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = 0LL;
  v28 = (IconGridItemWorker *)*((_QWORD *)this + 11);
  if ( a2
    && (v7 = ((__int64 (__fastcall *)(struct IStream *, IconGridItemWorker **, __int64, char *))a2->lpVtbl->Write)(
               a2,
               &v28,
               8LL,
               v29),
        v8 = v7,
        v7 < 0) )
  {
    v18 = (unsigned int)v7;
    v19 = 17LL;
  }
  else
  {
    if ( !a3 )
      goto LABEL_4;
    v8 = StringCchPrintfW(v30, 0x100uLL, L"      Icon Count: %d");
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
    {
      v8 = StringCchCatW(a3, 0xFA00uLL, v30);
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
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
        v8 = -2147024809;
        if ( v16 )
          v8 = 0;
        v20 = 64000 - v16;
        if ( v16 )
        {
          v21 = &a3[v20];
          v22 = 64000 - v20;
          if ( 64000 != v20 )
          {
            v23 = 2147483646LL;
            v24 = (char *)((char *)L"\r\n" - (char *)v21);
            do
            {
              if ( !v23 )
                break;
              v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
              if ( !v25 )
                break;
              *v21 = v25;
              --v23;
              ++v21;
              --v22;
            }
            while ( v22 );
          }
          v26 = v21 - 1;
          v8 = -2147024774;
          if ( v22 )
          {
            v26 = v21;
            v8 = 0;
          }
          *v26 = 0;
        }
        if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
          goto LABEL_4;
        v19 = 50LL;
      }
      else
      {
        v19 = 49LL;
      }
    }
    else
    {
      v19 = 47LL;
    }
    v18 = v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v18,
    v27);
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)v8,
      v27);
    return v8;
  }
LABEL_4:
  if ( !*((_QWORD *)this + 11) )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 10, v3, &v28);
    v10 = PtrAt;
    if ( PtrAt < 0 )
      break;
    v11 = v28;
    *((_QWORD *)v28 + 5) = *((_QWORD *)this + 2);
    v12 = **(__int64 (__fastcall ***)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *))v11;
    if ( v12 == IconGridItemWorker::Serialize )
      v13 = IconGridItemWorker::Serialize(v11, a2, a3);
    else
      v13 = v12(v11, a2, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v13,
        v27);
      return v14;
    }
    if ( ++v3 >= *((_QWORD *)this + 11) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v27);
  return v10;
}
