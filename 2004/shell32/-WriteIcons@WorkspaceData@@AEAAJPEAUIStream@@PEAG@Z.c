/*
 * XREFs of ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18005A38C
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180048400 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18003F7D8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteIcons(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // rbx
  int PtrAt; // edi
  __int64 (__fastcall ***v10)(_QWORD, struct IStream *, unsigned __int16 *); // rcx
  unsigned __int16 *v12; // rax
  __int64 v13; // r8
  unsigned int v14; // ecx
  __int64 v15; // rax
  unsigned __int16 *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  char *v19; // r10
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // rax
  __int64 v22; // r8
  unsigned __int16 *v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned __int16 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  char *v29; // rax
  unsigned __int16 v30; // r9
  unsigned __int16 *v31; // rax
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v35; // [rsp+20h] [rbp-268h]
  __int64 v36; // [rsp+30h] [rbp-258h] BYREF
  char v37[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v38[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v36 = *((_QWORD *)this + 11);
  if ( a2
    && (v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, char *))a2->lpVtbl->Write)(
               a2,
               &v36,
               8LL,
               v37),
        v7 = v6,
        v6 < 0) )
  {
    v32 = (unsigned int)v6;
    v33 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_4:
      v7 = 0;
      goto LABEL_5;
    }
    v7 = StringCchPrintfW(v38, 0x100uLL, L"      Icon Count: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v32 = (unsigned int)v7;
      v33 = 47LL;
    }
    else
    {
      v12 = a3;
      v13 = 64000LL;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v13;
      }
      while ( v13 );
      v14 = v13 == 0 ? 0x80070057 : 0;
      if ( v13 )
        v15 = 64000 - v13;
      else
        v15 = 0LL;
      if ( v13 )
      {
        v16 = &a3[v15];
        v17 = 64000 - v15;
        if ( v15 != 64000 )
        {
          v18 = 2147483646LL;
          v19 = (char *)((char *)v38 - (char *)v16);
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
      if ( v7 < 0 )
      {
        v32 = (unsigned int)v7;
        v33 = 49LL;
      }
      else
      {
        v22 = 64000LL;
        v23 = a3;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        v24 = v22 == 0 ? 0x80070057 : 0;
        if ( v22 )
          v25 = 64000 - v22;
        else
          v25 = 0LL;
        if ( v22 )
        {
          v26 = &a3[v25];
          v27 = 64000 - v25;
          if ( 64000 != v25 )
          {
            v28 = 2147483646LL;
            v29 = (char *)((char *)L"\r\n" - (char *)v26);
            do
            {
              if ( !v28 )
                break;
              v30 = *(unsigned __int16 *)((char *)v26 + (_QWORD)v29);
              if ( !v30 )
                break;
              *v26 = v30;
              --v28;
              ++v26;
              --v27;
            }
            while ( v27 );
          }
          v31 = v26 - 1;
          if ( v27 )
            v31 = v26;
          v24 = v27 == 0 ? 0x8007007A : 0;
          *v31 = 0;
        }
        v7 = 0;
        if ( v24 != -2147024774 )
          v7 = v24;
        if ( v7 >= 0 )
          goto LABEL_4;
        v32 = (unsigned int)v7;
        v33 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v32,
    v35);
LABEL_5:
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7,
      v35);
    return (unsigned int)v7;
  }
  else
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 11) )
    {
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 10, v8, &v36);
        if ( PtrAt < 0 )
          break;
        v10 = (__int64 (__fastcall ***)(_QWORD, struct IStream *, unsigned __int16 *))v36;
        *(_QWORD *)(v36 + 48) = *((_QWORD *)this + 2);
        PtrAt = (**v10)(v10, a2, a3);
        if ( PtrAt < 0 )
        {
          v34 = 93LL;
          goto LABEL_58;
        }
        if ( ++v8 >= *((_QWORD *)this + 11) )
          return 0LL;
      }
      v34 = 89LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)PtrAt,
        v35);
      return (unsigned int)PtrAt;
    }
    else
    {
      return 0LL;
    }
  }
}
