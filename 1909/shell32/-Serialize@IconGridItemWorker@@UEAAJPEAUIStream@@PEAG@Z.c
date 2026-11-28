/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x18007E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindIndex@IconNameTable@@QEBAFPEBG@Z @ 0x18007E538 (-FindIndex@IconNameTable@@QEBAFPEBG@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x18007E6F4 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x18008C908 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int16 Index; // ax
  __int16 v7; // si
  int v8; // ebx
  _QWORD *v9; // rax
  int v10; // eax
  __int64 v12; // rdx
  __int16 v13; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v15[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Index = IconNameTable::FindIndex(
            (IconNameTable *)(*((_QWORD *)this + 5) + 16LL),
            *((const unsigned __int16 **)this + 4));
  v7 = Index;
  if ( Index == -1 )
    return 2147942487LL;
  v8 = StringCchPrintfW(v15, 0x100uLL, L"        Icon: Lookup index: %d -> %s", (unsigned int)Index, L"%s");
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 < 0 )
  {
    v12 = 10LL;
  }
  else
  {
    v9 = (_QWORD *)IconGridItemWorker::ToEncodedString(this, &pv, v7);
    v8 = StreamHelper_Write<tagPOINTF>(*((_QWORD *)this + 2), a3, a2, v15, *v9);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v8 < 0 )
    {
      v12 = 13LL;
    }
    else
    {
      v13 = v7;
      if ( a2
        && (v10 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, LPVOID *))a2->lpVtbl->Write)(
                    a2,
                    &v13,
                    2LL,
                    &pv),
            v8 = v10,
            v10 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v10);
      }
      else
      {
        v8 = 0;
      }
      if ( v8 >= 0 )
        return 0LL;
      v12 = 15LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
