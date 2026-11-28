/*
 * XREFs of sub_1800AD5F8 @ 0x1800AD5F8
 * Callers:
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 *     sub_1801CA2F4 @ 0x1801CA2F4 (sub_1801CA2F4.c)
 *     sub_1801CBE18 @ 0x1801CBE18 (sub_1801CBE18.c)
 *     sub_18024D83C @ 0x18024D83C (sub_18024D83C.c)
 *     sub_1802743F4 @ 0x1802743F4 (sub_1802743F4.c)
 *     sub_18031FF30 @ 0x18031FF30 (sub_18031FF30.c)
 *     sub_180350664 @ 0x180350664 (sub_180350664.c)
 *     sub_18036444C @ 0x18036444C (sub_18036444C.c)
 *     sub_180364AFC @ 0x180364AFC (sub_180364AFC.c)
 *     sub_1804376BC @ 0x1804376BC (sub_1804376BC.c)
 *     sub_180446DDC @ 0x180446DDC (sub_180446DDC.c)
 *     sub_180448078 @ 0x180448078 (sub_180448078.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AD5F8(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+30h] [rbp-10h]
  int v12; // [rsp+34h] [rbp-Ch]

  *a3 = 0LL;
  v9 = 0LL;
  BindCtx = -2147024882;
  v10 = sub_1801119B0(632LL, &unk_1806D9678);
  v7 = v10;
  if ( v10 )
  {
    *(_DWORD *)(v10 + 8) = 1;
    *(_QWORD *)v7 = &off_18058C7A0;
    memset((void *)(v7 + 40), 0, 0x250uLL);
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_OWORD *)(v7 + 24) = xmmword_1805F46B0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    BindCtx = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v7)(v7, dword_1805F46C0, &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( BindCtx >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2);
    BindCtx = 0;
    *a3 = a1;
    if ( a1 )
    {
      ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      BindCtx = CreateBindCtx(0, a3);
      if ( BindCtx < 0 )
      {
LABEL_14:
        if ( BindCtx >= 0 )
          ((void (__fastcall *)(LPBC, const wchar_t *, __int64))(*a3)->lpVtbl->RegisterObjectParam)(
            *a3,
            L"File System Bind Data",
            v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return (unsigned int)BindCtx;
      }
    }
    v12 = 0;
    v10 = 16LL;
    v11 = 4096;
    if ( a1 )
    {
      BindCtx = ((__int64 (__fastcall *)(IBindCtx *, __int64 *))a1->lpVtbl->GetBindOptions)(a1, &v10);
      v11 = 4096;
    }
    if ( BindCtx < 0
      || (BindCtx = ((__int64 (__fastcall *)(LPBC, __int64 *))(*a3)->lpVtbl->SetBindOptions)(*a3, &v10), BindCtx < 0) )
    {
      sub_1800444F8((__int64 *)a3);
    }
    goto LABEL_14;
  }
  return (unsigned int)BindCtx;
}
