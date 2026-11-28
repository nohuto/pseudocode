/*
 * XREFs of ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180006320
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002EBC (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?WriteVersionInfo@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800064D0 (-WriteVersionInfo@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180006660 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconNameTable::Serialize(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v5; // rsi
  __int64 v6; // rbp
  int v7; // r12d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // r9
  unsigned __int16 *v14; // rax
  int v15; // ebx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  signed __int64 v19; // r8
  __int16 v20; // ax
  unsigned __int16 *v21; // rax
  char *v22; // r8
  unsigned __int16 v23; // dx
  int v24; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = this;
  v6 = 2147483646LL;
  v7 = -2147024809;
  if ( a3 )
  {
    v13 = 64000LL;
    v14 = a3;
    while ( *v14 )
    {
      ++v14;
      if ( !--v13 )
      {
        v15 = -2147024809;
        goto LABEL_25;
      }
    }
    v15 = 0;
    this = (IconNameTable *)&a3[64000 - v13];
    v18 = 2147483646LL;
    v19 = (char *)L"  Icon Lookup Table Serialize Begin\r\n" - (char *)this;
    while ( v18 )
    {
      v20 = *(_WORD *)((char *)this + v19);
      if ( !v20 )
        break;
      *(_WORD *)this = v20;
      --v18;
      this = (IconNameTable *)((char *)this + 2);
      if ( !--v13 )
      {
        this = (IconNameTable *)((char *)this - 2);
        v15 = -2147024774;
        break;
      }
    }
    *(_WORD *)this = 0;
    if ( v15 == -2147024774 )
      goto LABEL_2;
LABEL_25:
    if ( v15 >= 0 )
      goto LABEL_2;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v15,
      v24);
    return (unsigned int)v15;
  }
  else
  {
LABEL_2:
    v8 = IconNameTable::WriteVersionInfo(this, a2, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v8,
        v24);
      return v9;
    }
    else
    {
      v10 = IconNameTable::WriteIcons(v5, a2, a3);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v10,
          v24);
        return v11;
      }
      else if ( a3 )
      {
        v16 = 64000LL;
        v17 = a3;
        while ( *v17 )
        {
          ++v17;
          if ( !--v16 )
            goto LABEL_28;
        }
        v7 = 0;
        v21 = &a3[64000 - v16];
        v22 = (char *)((char *)L"  Icon Lookup Table Serialize End\r\n" - (char *)v21);
        while ( v6 )
        {
          v23 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v22);
          if ( !v23 )
            break;
          *v21 = v23;
          --v6;
          ++v21;
          if ( !--v16 )
          {
            --v21;
            v7 = -2147024774;
            break;
          }
        }
        *v21 = 0;
        if ( v7 == -2147024774 )
          return 0LL;
LABEL_28:
        if ( v7 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v7,
          v24);
        return (unsigned int)v7;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
