/*
 * XREFs of ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180048E40
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteVersionInfo@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180049028 (-WriteVersionInfo@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18005BA20 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconNameTable::Serialize(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v5; // r14
  int v6; // edi
  __int64 v8; // r9
  unsigned __int16 *v9; // rax
  __int64 v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rax
  unsigned __int16 *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  char *v24; // rax
  unsigned __int16 v25; // r8
  unsigned __int16 *v26; // rax
  int v27; // ebx
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = this;
  if ( a3 )
  {
    v8 = 64000LL;
    v9 = a3;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    this = v8 == 0 ? (IconNameTable *)0x80070057LL : 0LL;
    if ( v8 )
      v10 = 64000 - v8;
    else
      v10 = 0LL;
    if ( v8 )
    {
      v11 = &a3[v10];
      v12 = 64000 - v10;
      if ( v10 != 64000 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"  Icon Lookup Table Serialize Begin\r\n" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      this = v12 == 0 ? (IconNameTable *)0x8007007ALL : 0LL;
      *v16 = 0;
    }
    v6 = 0;
    if ( (_DWORD)this != -2147024774 )
      v6 = (int)this;
    if ( v6 < 0 )
    {
      v28 = 9LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v6,
        v29);
      return (unsigned int)v6;
    }
  }
  v6 = IconNameTable::WriteVersionInfo(this, a2, a3);
  if ( v6 < 0 )
  {
    v28 = 11LL;
    goto LABEL_44;
  }
  v6 = IconNameTable::WriteIcons(v5, a2, a3);
  if ( v6 < 0 )
  {
    v28 = 12LL;
    goto LABEL_44;
  }
  if ( !a3 )
    return 0LL;
  v17 = 64000LL;
  v18 = a3;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  v19 = v17 == 0 ? 0x80070057 : 0;
  if ( v17 )
    v20 = 64000 - v17;
  else
    v20 = 0LL;
  if ( v17 )
  {
    v21 = &a3[v20];
    v22 = 64000 - v20;
    if ( 64000 != v20 )
    {
      v23 = 2147483646LL;
      v24 = (char *)((char *)L"  Icon Lookup Table Serialize End\r\n" - (char *)v21);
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
    if ( v22 )
      v26 = v21;
    v19 = v22 == 0 ? 0x8007007A : 0;
    *v26 = 0;
  }
  v27 = 0;
  if ( v19 != -2147024774 )
    v27 = v19;
  if ( v27 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v27,
    v29);
  return (unsigned int)v27;
}
