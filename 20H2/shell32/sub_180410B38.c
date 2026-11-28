/*
 * XREFs of sub_180410B38 @ 0x180410B38
 * Callers:
 *     sub_180029FD8 @ 0x180029FD8 (sub_180029FD8.c)
 * Callees:
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040F824 @ 0x18040F824 (sub_18040F824.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_1 @ 0x18041036C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_1.c)
 *     sub_1804108F0 @ 0x1804108F0 (sub_1804108F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180410B38(__int64 a1, IUnknown *a2, int a3, int a4)
{
  int v8; // edi
  IUnknown *v9; // rax
  IUnknown *v10; // rbx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF

  v8 = sub_1800C5088(
         *(IUnknown **)(a1 + 216),
         &CLSID_IFrameManager,
         (__int64)&qword_1805FE128,
         (__int64)&stru_1805FE138,
         &v13);
  if ( v8 >= 0 )
  {
    if ( ungetwc_text_mode_nolock(a1) )
    {
      v9 = (IUnknown *)sub_1801119B0(0xB0uLL);
      v10 = v9;
      pv = v9;
      if ( v9 )
      {
        memset(v9, 0, 0xB0uLL);
        sub_1800D3790((__int64)v10);
        v10->lpVtbl = (struct IUnknownVtbl *)&off_1805C58C0;
        v10[8].lpVtbl = 0LL;
        v10[9].lpVtbl = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v8 = sub_1804108F0((DirectUI::Element *)a1, (char **)&pv);
        if ( v8 >= 0 )
        {
          v8 = sub_18040F824(
                 (__int64)v10,
                 a1,
                 (const WCHAR *)pv,
                 *(void **)(a1 + 304),
                 a2,
                 a3,
                 a4,
                 *(IUnknown **)(a1 + 216));
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, IUnknown *, void *, __int64))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   v10,
                   &unk_180627790,
                   1LL);
            if ( v8 >= 0 )
              IUnknown_Set((IUnknown **)(a1 + 312), v10);
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
        if ( v8 >= 0 )
          goto LABEL_15;
      }
      else
      {
        v8 = -2147024882;
      }
      *(_DWORD *)(a1 + 296) = -1;
      sub_1800DE7B0((__int64 *)(a1 + 304));
    }
LABEL_15:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v8;
}
