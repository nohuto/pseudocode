/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180002BB4
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18000244C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1804DAEBC (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1804DF408 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180002A70 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800049A8 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180004C34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18039AECC (--_GDesktopData@@QEAAPEAXI@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1804DE25C (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  bool v5; // al
  LPVOID *DesktopKey; // rax
  char v7; // bl
  WCHAR *v8; // r13
  unsigned __int64 v9; // r14
  int Desktop; // eax
  int v11; // ebx
  struct DesktopData *v12; // rsi
  const WCHAR *v13; // rdx
  char v14; // r14
  unsigned __int64 v15; // rsi
  int v16; // eax
  int v17; // eax
  int DesktopIndex; // eax
  __int64 v20; // rdx
  struct DesktopData *v21; // r15
  int ShouldSerialize; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdx
  DesktopData *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  int v30; // [rsp+20h] [rbp-50h]
  int v31; // [rsp+20h] [rbp-50h]
  int v32; // [rsp+20h] [rbp-50h]
  bool v33; // [rsp+30h] [rbp-40h] BYREF
  bool v34; // [rsp+31h] [rbp-3Fh] BYREF
  bool v35; // [rsp+32h] [rbp-3Eh] BYREF
  bool v36; // [rsp+33h] [rbp-3Dh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  struct DesktopData *v38; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v39; // [rsp+48h] [rbp-28h] BYREF
  struct DesktopData *v40; // [rsp+50h] [rbp-20h] BYREF
  struct DesktopData *v41; // [rsp+58h] [rbp-18h] BYREF
  struct DesktopData *v42; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v42 = a2;
  LODWORD(pv) = 0;
  if ( !a2 || (v5 = 1, !a3) )
    v5 = 0;
  v33 = v5;
  v39 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( v5 )
  {
    DesktopKey = (LPVOID *)DesktopData::GetDesktopKey(a2, &v38);
    v7 = 1;
    v8 = (WCHAR *)*DesktopKey;
  }
  else
  {
    pv = 0LL;
    DesktopKey = &pv;
    v7 = 2;
    v8 = 0LL;
  }
  *DesktopKey = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( (v7 & 1) != 0 && v38 )
    CoTaskMemFree(v38);
  do
  {
    v9 = 0LL;
    if ( !*((_QWORD *)this + 8) )
    {
LABEL_17:
      v11 = 0;
      goto LABEL_18;
    }
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v9, &v38);
      v11 = Desktop;
      if ( Desktop < 0 )
        break;
      v12 = v38;
      v13 = (const WCHAR *)*((_QWORD *)v38 + 3);
      if ( !v13 )
        goto LABEL_14;
      v34 = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v13, v38, (unsigned __int64 *)&pv, &v34);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v20 = 680LL;
        goto LABEL_42;
      }
      if ( !v34 )
        goto LABEL_50;
      DesktopIndex = DesktopDictionary::GetDesktop(this, (unsigned __int64)pv, &v40);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v20 = 684LL;
        goto LABEL_42;
      }
      v21 = v40;
      ShouldSerialize = DesktopData::ShouldSerialize(v40, &v35);
      v11 = ShouldSerialize;
      if ( ShouldSerialize >= 0 )
      {
        if ( v35 )
        {
          *((_QWORD *)v12 + 12) = v21;
LABEL_14:
          v11 = 0;
          goto LABEL_15;
        }
LABEL_50:
        OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
        DesktopIndex = DesktopData::UnLink(v12);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
          goto LABEL_14;
        v20 = 710LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)DesktopIndex,
          v30);
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)ShouldSerialize,
        v30);
LABEL_15:
      if ( v11 < 0 )
      {
        v23 = (unsigned int)v11;
        v24 = 486LL;
        goto LABEL_54;
      }
      if ( ++v9 >= *((_QWORD *)this + 8) )
        goto LABEL_17;
    }
    v23 = (unsigned int)Desktop;
    v24 = 485LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v23,
      v30);
LABEL_18:
    if ( v11 < 0 )
    {
      v28 = 275LL;
      goto LABEL_69;
    }
    v14 = 0;
    while ( 1 )
    {
      v15 = 0LL;
      if ( !*((_QWORD *)this + 8) )
        break;
      while ( 1 )
      {
        v16 = DesktopDictionary::GetDesktop(this, v15, &v41);
        v11 = v16;
        if ( v16 < 0 )
        {
          v27 = 502LL;
          goto LABEL_63;
        }
        if ( v41 != v42 )
        {
          v16 = DesktopData::ShouldSerialize(v41, &v36);
          v11 = v16;
          if ( v16 < 0 )
          {
            v27 = 506LL;
LABEL_63:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v27,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
              (const char *)(unsigned int)v16,
              v30);
            goto LABEL_25;
          }
          if ( !v36 )
            break;
        }
        if ( ++v15 >= *((_QWORD *)this + 8) )
          goto LABEL_24;
      }
      v14 = 1;
      if ( v15 >= *((_QWORD *)this + 8) )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
          (const char *)0x80070057LL,
          v30);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
          (const char *)0x80070057LL,
          v31);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FF,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)0x80070057LL,
          v32);
        goto LABEL_65;
      }
      v25 = *((_QWORD *)this + 7);
      v26 = *(DesktopData **)(v25 + 8 * v15);
      if ( v26 )
      {
        DesktopData::`scalar deleting destructor'(v26, v25);
        v25 = *((_QWORD *)this + 7);
      }
      *(_QWORD *)(v25 + 8 * v15) = *(_QWORD *)(v25 + 8LL * *((_QWORD *)this + 8) - 8);
      *(_QWORD *)(*((_QWORD *)this + 7) + 8LL * (*((_QWORD *)this + 8))-- - 8) = 0LL;
    }
LABEL_24:
    v11 = 0;
LABEL_25:
    if ( v11 < 0 )
    {
LABEL_65:
      v28 = 276LL;
      goto LABEL_69;
    }
  }
  while ( v14 );
  if ( !v33 )
    goto LABEL_32;
  v33 = 0;
  v17 = DesktopDictionary::FindDesktopIndex(this, v8, 0LL, &v39, &v33);
  v11 = v17;
  if ( v17 < 0 )
  {
    v29 = (unsigned int)v17;
    v28 = 283LL;
LABEL_70:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v29,
      v30);
    goto LABEL_33;
  }
  if ( !v33 )
  {
    OutputDebugStringW(L"Purge totally lost track of the current desktop");
    v28 = 287LL;
    v11 = -2147467259;
LABEL_69:
    v29 = (unsigned int)v11;
    goto LABEL_70;
  }
  if ( a3 )
    *a3 = v39;
LABEL_32:
  v11 = 0;
LABEL_33:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v11;
}
