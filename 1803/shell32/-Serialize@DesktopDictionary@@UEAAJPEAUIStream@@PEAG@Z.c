/*
 * XREFs of ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800031D0
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002D50 (-WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002EBC (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180003000 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopDictionary *v5; // rsi
  __int64 v6; // rdi
  int v7; // r12d
  __int64 v8; // r9
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  signed __int64 v11; // r8
  __int16 v12; // ax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  char *v22; // r8
  unsigned __int16 v23; // dx
  int v25; // ebx
  int v26; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = this;
  v6 = 2147483646LL;
  v7 = -2147024809;
  if ( a3 )
  {
    v8 = 64000LL;
    v9 = a3;
    while ( *v9 )
    {
      ++v9;
      if ( !--v8 )
      {
        v25 = -2147024809;
        goto LABEL_12;
      }
    }
    v25 = 0;
    this = (DesktopDictionary *)&a3[64000 - v8];
    v10 = 2147483646LL;
    v11 = (char *)L"DesktopDictionary Serialize Begin\r\n" - (char *)this;
    while ( v10 )
    {
      v12 = *(_WORD *)((char *)this + v11);
      if ( !v12 )
        break;
      *(_WORD *)this = v12;
      --v10;
      this = (DesktopDictionary *)((char *)this + 2);
      if ( !--v8 )
      {
        this = (DesktopDictionary *)((char *)this - 2);
        v25 = -2147024774;
        break;
      }
    }
    *(_WORD *)this = 0;
    if ( v25 == -2147024774 )
      goto LABEL_13;
LABEL_12:
    if ( v25 >= 0 )
      goto LABEL_13;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v25,
      v26);
    return (unsigned int)v25;
  }
  else
  {
LABEL_13:
    if ( !*((_QWORD *)v5 + 8) )
      goto LABEL_17;
    v13 = DesktopDictionary::WriteVersionInfo(this, a2, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v13,
        v26);
      return v14;
    }
    v15 = DesktopDictionary::WriteIconNameTable(v5, a2, a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v15,
        v26);
      return v16;
    }
    v17 = DesktopDictionary::WriteDesktops(v5, a2, a3);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v17,
        v26);
      return v18;
    }
    else
    {
LABEL_17:
      if ( a3 )
      {
        v19 = 64000LL;
        v20 = a3;
        while ( *v20 )
        {
          ++v20;
          if ( !--v19 )
            goto LABEL_28;
        }
        v7 = 0;
        v21 = &a3[64000 - v19];
        v22 = (char *)((char *)L"DesktopDictionary Serialize End\r\n" - (char *)v21);
        while ( v6 )
        {
          v23 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v22);
          if ( !v23 )
            break;
          *v21 = v23;
          --v6;
          ++v21;
          if ( !--v19 )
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
          (void *)0x16,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v7,
          v26);
        return (unsigned int)v7;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
