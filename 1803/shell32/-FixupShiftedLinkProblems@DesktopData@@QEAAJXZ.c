/*
 * XREFs of ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1804DD0A4
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180002950 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180002668 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180004224 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800042E0 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180004A48 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180004BA0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x1800051D8 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1804DE25C (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::FixupShiftedLinkProblems(DesktopData **this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbx
  int PtrAt; // eax
  unsigned int v5; // esi
  int IconCount; // eax
  unsigned int v8; // ebx
  char *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r9
  int Icons; // eax
  struct IconGridItem *v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // r14
  char *v16; // r13
  int v17; // eax
  unsigned __int64 v18[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h]
  struct IconGridItem *v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !DesktopData::IsLinked(this) )
    return 0LL;
  v3 = 0LL;
  if ( !*(_QWORD *)(v2 + 48) )
    return 0LL;
  while ( 1 )
  {
    v18[0] = 0LL;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(this + 5, v3, v18);
    v5 = PtrAt;
    if ( PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D4,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt);
      return v5;
    }
    if ( *(_DWORD *)(v18[0] + 72) || *(_DWORD *)(v18[0] + 76) )
      break;
    if ( ++v3 >= (unsigned __int64)this[6] )
      return 0LL;
  }
  v18[0] = 0LL;
  IconCount = DesktopData::GetIconCount((DesktopData *)this, v18);
  v8 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E1,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v8;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v21, v18[0]);
  v9 = (char *)v21;
  if ( !v21 )
  {
    v5 = -2147024882;
    v10 = 483LL;
    v11 = 2147942414LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v11);
    goto LABEL_23;
  }
  Icons = DesktopData::GetIcons(this, v21, v18[0]);
  v5 = Icons;
  if ( Icons < 0 )
  {
    v10 = 484LL;
LABEL_32:
    v11 = (unsigned int)Icons;
    goto LABEL_33;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v21 = 0LL;
  if ( v18[0] )
  {
    v16 = v9;
    while ( 1 )
    {
      if ( !v13 || *((_DWORD *)v16 + 2) != v14 )
      {
        Icons = SimpleList<IconGridItemWorker>::GetPtrAt(this + 5, v15, &v21);
        v5 = Icons;
        if ( Icons < 0 )
        {
          v10 = 495LL;
          goto LABEL_32;
        }
        v13 = v21;
      }
      v17 = *((_DWORD *)v16 + 2);
      v19 = *(_QWORD *)v16;
      v20 = v17;
      if ( !WorkspaceData::IconIsOnScreen((__int64)v13, (float *)&v19) )
        break;
      ++v15;
      v16 += 24;
      if ( v15 >= v18[0] )
        goto LABEL_22;
    }
    *((_DWORD *)v13 + 18) = 0;
    *((_DWORD *)v13 + 19) = 0;
    Icons = DesktopData::UnLink((DesktopData *)this);
    v5 = Icons;
    if ( Icons < 0 )
    {
      v10 = 503LL;
      goto LABEL_32;
    }
    LODWORD(v21) = 0;
    Icons = DesktopData::SetIcons((__int64)this, (__int64)v9, v18[0], 0);
    v5 = Icons;
    if ( Icons < 0 )
    {
      v10 = 505LL;
      goto LABEL_32;
    }
    Icons = DesktopData::CommitEscrowedIcons((DesktopData *)this, (enum SetIconFlags *)&v21);
    v5 = Icons;
    if ( Icons < 0 )
    {
      v10 = 506LL;
      goto LABEL_32;
    }
  }
LABEL_22:
  v5 = 0;
LABEL_23:
  if ( v9 )
  {
    `vector destructor iterator'(v9, 24LL, *((_QWORD *)v9 - 1), IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v9 - 8);
  }
  return v5;
}
