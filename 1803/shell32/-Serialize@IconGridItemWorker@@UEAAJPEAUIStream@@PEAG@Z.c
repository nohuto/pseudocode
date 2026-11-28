/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180005F70
 * Callers:
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800057D0 (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800039C0 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x180005E08 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?FindIndex@IconNameTable@@QEBAFPEBG@Z @ 0x18000626C (-FindIndex@IconNameTable@@QEBAFPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int16 Index; // ax
  __int16 v7; // di
  unsigned int v8; // r14d
  __int64 *v9; // rax
  int v10; // esi
  int v11; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+20h] [rbp-258h]
  int v15; // [rsp+20h] [rbp-258h]
  __int16 v16; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v18[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Index = IconNameTable::FindIndex(
            (IconNameTable *)(*((_QWORD *)this + 5) + 16LL),
            *((const unsigned __int16 **)this + 4));
  v7 = Index;
  if ( Index == -1 )
    return 2147942487LL;
  v8 = StringCchPrintfW(v18, 0x100uLL, L"        Icon: Lookup index: %d -> %s", (unsigned int)Index);
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
    v9 = (__int64 *)IconGridItemWorker::ToEncodedString((__int64)this, (const unsigned __int16 *)&pv, v7);
    v10 = StreamHelper_Write<tagPOINTF>(*((_QWORD *)this + 2), a3, (__int64)a2, v18, *v9);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v10,
        v14);
      return (unsigned int)v10;
    }
    else
    {
      v16 = v7;
      if ( a2
        && (v11 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, LPVOID *))a2->lpVtbl->Write)(
                    a2,
                    &v16,
                    2LL,
                    &pv),
            v12 = v11,
            v11 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v11,
          v14);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)v12,
          v15);
        return v12;
      }
      else
      {
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v8,
      (int)L"%s");
    return v8;
  }
}
