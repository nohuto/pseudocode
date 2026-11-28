/*
 * XREFs of ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180036A30
 * Callers:
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18002DDF4 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180037850 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18004B290 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_WriteString(_QWORD *a1, unsigned __int16 *a2, __int64 a3, const unsigned __int16 *a4)
{
  unsigned int v9; // ebx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  char *v12; // rax
  __int64 v13; // rdx
  signed __int64 v14; // r9
  __int16 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  unsigned int v19; // ebp
  unsigned __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // ebx
  int v26; // [rsp+20h] [rbp-48h]
  char v27[8]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 )
  {
    if ( *a1 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)(*a1 + 2 * v16) );
      v17 = v16 + 1;
      v18 = StreamHelper_Write<unsigned __int64>(v17, 0LL, a3, 0LL);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v18,
          v26);
        return v19;
      }
      v20 = 2LL * (unsigned int)v17;
      if ( v20 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)0x80070216LL,
          v26);
        return 2147942934LL;
      }
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)a3 + 32LL))(
              a3,
              *a1,
              (unsigned int)v20,
              v27);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v21,
          v26);
        return v22;
      }
    }
    else
    {
      v23 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, a3, 0LL);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v23,
          v26);
        return v24;
      }
    }
  }
  if ( !a2 || !a4 )
    return 0LL;
  v9 = StringCchCatW(a2, 0xFA00uLL, a4);
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
  {
    v10 = 64000LL;
    v11 = a2;
    while ( *v11 )
    {
      ++v11;
      if ( !--v10 )
      {
        v25 = -2147024809;
        goto LABEL_23;
      }
    }
    v25 = 0;
    v12 = (char *)&a2[64000 - v10];
    v13 = 2147483646LL;
    v14 = (char *)L"\r\n" - v12;
    while ( v13 )
    {
      v15 = *(_WORD *)&v12[v14];
      if ( !v15 )
        break;
      *(_WORD *)v12 = v15;
      --v13;
      v12 += 2;
      if ( !--v10 )
      {
        v12 -= 2;
        v25 = -2147024774;
        break;
      }
    }
    *(_WORD *)v12 = 0;
    if ( v25 == -2147024774 )
      return 0LL;
LABEL_23:
    if ( v25 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v25,
      v26);
    return (unsigned int)v25;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v9,
      v26);
    return v9;
  }
}
