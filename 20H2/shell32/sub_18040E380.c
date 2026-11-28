/*
 * XREFs of sub_18040E380 @ 0x18040E380
 * Callers:
 *     sub_18040BA60 @ 0x18040BA60 (sub_18040BA60.c)
 *     sub_18040D75C @ 0x18040D75C (sub_18040D75C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040BD68 @ 0x18040BD68 (sub_18040BD68.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0 @ 0x18040CFA4 (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0.c)
 *     sub_18040D964 @ 0x18040D964 (sub_18040D964.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040E380(__int64 a1, IUnknown *a2, int a3, int a4)
{
  int v8; // esi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  int v11; // ecx
  BOOL v12; // eax
  LPVOID v14; // [rsp+60h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h] BYREF

  v8 = sub_1800C5088(
         *(IUnknown **)(a1 + 216),
         &CLSID_IFrameManager,
         (__int64)&qword_1805FE128,
         (__int64)&stru_1805FE138,
         &v16);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)ungetwc_text_mode_nolock(a1) )
    {
      v9 = sub_180040F50(0xC0uLL);
      v10 = v9;
      v14 = v9;
      if ( v9 )
      {
        memset(v9, 0, 0xC0uLL);
        sub_1800D3790((__int64)v10);
        *v10 = &off_1805C5880;
        v10[8] = 0LL;
        v10[9] = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v8 = sub_18040D964((DirectUI::Element *)a1, (char **)&pv, (char **)&v14);
        if ( v8 >= 0 )
        {
          v11 = *(_DWORD *)(a1 + 368);
          v12 = v11 && !a4;
          v8 = sub_18040BD68(
                 (__int64)v10,
                 a1,
                 *(_DWORD *)(a1 + 308),
                 (const WCHAR *)v14,
                 (const WCHAR *)pv,
                 *(void **)(a1 + 352),
                 a2,
                 a3,
                 a4,
                 *(IUnknown **)(a1 + 216),
                 v12,
                 v11);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *, void *, __int64))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   v10,
                   &unk_1806277B0,
                   1LL);
            if ( v8 >= 0 )
            {
              sub_1800444F8((__int64 *)(a1 + 360));
              *(_QWORD *)(a1 + 360) = v10;
              (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v14);
        }
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
        if ( v8 >= 0 )
          goto LABEL_19;
      }
      else
      {
        v8 = -2147024882;
      }
      *(_DWORD *)(a1 + 348) = -1;
      sub_1800DE7B0((__int64 *)(a1 + 352));
    }
LABEL_19:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
