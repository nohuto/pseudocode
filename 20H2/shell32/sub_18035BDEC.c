/*
 * XREFs of sub_18035BDEC @ 0x18035BDEC
 * Callers:
 *     sub_18035BF90 @ 0x18035BF90 (sub_18035BF90.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035A8EC @ 0x18035A8EC (sub_18035A8EC.c)
 *     sub_180366630 @ 0x180366630 (sub_180366630.c)
 */

__int64 __fastcall sub_18035BDEC(int a1, __int64 a2, int a3, int a4, IBindCtx *a5, __int64 a6, _QWORD *a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-38h] BYREF

  ppbc = a5;
  *a7 = 0LL;
  if ( a5 )
  {
    ((void (__fastcall *)(IBindCtx *))a5->lpVtbl->AddRef)(a5);
  }
  else
  {
    v12 = CreateBindCtx(0, &ppbc);
    if ( v12 < 0 )
      goto LABEL_6;
  }
  v12 = sub_18035A8EC((__int64)ppbc, v10, v11);
  if ( v12 < 0 )
    sub_1800444F8((__int64 *)&ppbc);
LABEL_6:
  if ( v12 >= 0 )
  {
    v12 = sub_180366630(a1, a3, a4, (_DWORD)ppbc, a6, (__int64)a7);
    if ( a5 )
      ((void (__fastcall *)(IBindCtx *, const wchar_t *))a5->lpVtbl->RevokeObjectParam)(a5, L"Don't Force Create");
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v12;
}
