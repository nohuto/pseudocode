/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180049AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x180049C08 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x18004A44C (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z @ 0x18004A628 (-FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int16 Index; // ax
  __int64 v7; // rsi
  int v8; // ebx
  int v9; // eax
  __int64 v11; // rdx
  const WCHAR *v12; // [rsp+20h] [rbp-258h]
  __int16 v13; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v15[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Index = IconNameTable::FindIndex(*((_QWORD *)this + 6) + 16LL, *((_QWORD *)this + 4), *((unsigned int *)this + 10));
  v7 = Index;
  if ( Index == -1 )
    return 2147942487LL;
  v12 = L"%s";
  v8 = StringCchPrintfW(v15, 0x100uLL, L"        Icon: Lookup index: %d -> %s", (unsigned int)Index);
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 < 0 )
  {
    v11 = 10LL;
  }
  else
  {
    v12 = *(const WCHAR **)IconGridItemWorker::ToEncodedString(this, &pv, v7);
    v8 = StreamHelper_Write<tagPOINTF>(
           _mm_unpacklo_ps((__m128)*((unsigned int *)this + 4), (__m128)*((unsigned int *)this + 5)).m128_u64[0],
           a3,
           a2,
           v15);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v8 < 0 )
    {
      v11 = 13LL;
    }
    else
    {
      v13 = v7;
      if ( a2
        && (v9 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, LPVOID *))a2->lpVtbl->Write)(
                   a2,
                   &v13,
                   2LL,
                   &pv),
            v8 = v9,
            v9 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v9,
          (int)v12);
      }
      else
      {
        v8 = 0;
      }
      if ( v8 >= 0 )
        return 0LL;
      v11 = 15LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v8,
    (int)v12);
  return (unsigned int)v8;
}
