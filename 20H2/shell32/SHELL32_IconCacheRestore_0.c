/*
 * XREFs of SHELL32_IconCacheRestore_0 @ 0x18008EE90
 * Callers:
 *     SHELL32_IconCacheRestore @ 0x18008E6C0 (SHELL32_IconCacheRestore.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 * Callees:
 *     sub_180047DA0 @ 0x180047DA0 (sub_180047DA0.c)
 *     sub_18008F20C @ 0x18008F20C (sub_18008F20C.c)
 *     sub_18008F410 @ 0x18008F410 (sub_18008F410.c)
 *     sub_18008F46C @ 0x18008F46C (sub_18008F46C.c)
 *     sub_18008F4B4 @ 0x18008F4B4 (sub_18008F4B4.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_18008F5D8 @ 0x18008F5D8 (sub_18008F5D8.c)
 *     sub_18008F650 @ 0x18008F650 (sub_18008F650.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026D9C4 @ 0x18026D9C4 (sub_18026D9C4.c)
 */

_BOOL8 __fastcall SHELL32_IconCacheRestore_0(unsigned int a1)
{
  BOOL v2; // ebx
  int v3; // edi
  __int64 v4; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[80]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v8[40]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  sub_180047DA0((__int64)v8, (__int64)"LoadCache");
  v8[0] = off_180591430;
  sub_18008F20C(v8);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67) && (int)sub_18008F650(pszFile) >= 0 && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) < 0
      || !(unsigned int)sub_18008F5D8(pv, a1)
      || (int)sub_18008F520(v4, ppstm) < 0
      || (int)sub_18008F4B4() < 0 )
    {
      v3 = -2147467259;
      sub_18026D9C4();
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    v2 = v3 >= 0;
  }
  UnDecorator::getTemplateArgumentList(v8, (unsigned int)v3);
  v8[0] = off_180591430;
  sub_18008F46C(v8);
  sub_18008F410(v8);
  return v2;
}
