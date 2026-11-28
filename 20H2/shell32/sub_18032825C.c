/*
 * XREFs of sub_18032825C @ 0x18032825C
 * Callers:
 *     sub_180325F00 @ 0x180325F00 (sub_180325F00.c)
 *     sub_180326200 @ 0x180326200 (sub_180326200.c)
 *     sub_180327FF4 @ 0x180327FF4 (sub_180327FF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803281EC @ 0x1803281EC (sub_1803281EC.c)
 *     sub_18047B808 @ 0x18047B808 (sub_18047B808.c)
 *     sub_180517D94 @ 0x180517D94 (sub_180517D94.c)
 */

__int64 __fastcall sub_18032825C(__int64 a1, char a2, __int64 a3, IBindCtx *a4, __int64 *a5, _FILETIME *a6)
{
  HRESULT v8; // ebx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rcx
  int v12; // eax
  int v14; // [rsp+30h] [rbp-30h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-28h] BYREF
  int v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+44h] [rbp-1Ch]
  int v18; // [rsp+4Ch] [rbp-14h]

  ppbc = a4;
  *a5 = 0LL;
  if ( a4 )
  {
    ((void (__fastcall *)(IBindCtx *))a4->lpVtbl->AddRef)(a4);
    v8 = 0;
  }
  else
  {
    v8 = CreateBindCtx(0, &ppbc);
  }
  if ( v8 >= 0 )
  {
    v16 = 16;
    v17 = 0LL;
    v18 = 0;
    if ( ((int (__fastcall *)(LPBC, int *))ppbc->lpVtbl->GetBindOptions)(ppbc, &v16) >= 0 )
    {
      HIDWORD(v17) = 0;
      ((void (__fastcall *)(LPBC, int *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v16);
    }
    v11 = *(_QWORD *)(a1 + 32);
    if ( (a2 & 2) != 0 )
      v12 = sub_18047B808(v11, (_DWORD)ppbc, v9, v10, (__int64)a5);
    else
      v12 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
              v11,
              ppbc,
              &unk_18064F070,
              &stru_1805F6110,
              a5);
    v8 = v12;
    if ( v12 < 0 )
      goto LABEL_18;
    if ( (a2 & 4) != 0 )
    {
      v8 = sub_180517D94(*(_QWORD *)(a1 + 32), ppbc, &v14);
      if ( v8 >= 0 )
        goto LABEL_17;
      if ( v14 )
      {
        v8 = -2144927680;
LABEL_18:
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        return (unsigned int)v8;
      }
      v8 = -2144927679;
    }
    if ( v8 < 0 )
      goto LABEL_18;
LABEL_17:
    sub_1803281EC(*a5, a6);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
