/*
 * XREFs of sub_180044D38 @ 0x180044D38
 * Callers:
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_18026C4CC @ 0x18026C4CC (sub_18026C4CC.c)
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 *     sub_1803912E4 @ 0x1803912E4 (sub_1803912E4.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x18044F5AC (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180044D38(IBindCtx *a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  unsigned int v5; // ebp
  HRESULT v8; // edi
  _DWORD *v9; // rbx
  __int64 v10; // r15
  LPBC v11; // rdi
  _DWORD *v12; // rsi
  __int64 v13; // rax
  LPBC ppbc; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  v5 = 0;
  ppbc = a1;
  v8 = 1;
  while ( v5 < a3 )
  {
    v9 = *(_DWORD **)(a2 + 16LL * v5 + 8);
    v10 = *(_QWORD *)(a2 + 16LL * v5);
    if ( a1 )
    {
      ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 < 0 )
        goto LABEL_15;
    }
    v11 = ppbc;
    v12 = 0LL;
    if ( !v9 )
    {
      v13 = sub_1801119B0(64LL, &unk_1806D9678);
      v9 = (_DWORD *)v13;
      if ( v13 )
      {
        *(_QWORD *)(v13 + 32) = 0LL;
        *(_QWORD *)v13 = off_18058C830;
        *(_QWORD *)(v13 + 8) = off_18058C810;
        *(_QWORD *)(v13 + 16) = off_18058C7E8;
        *(_DWORD *)(v13 + 24) = 1;
        *(_DWORD *)(v13 + 56) = 0;
        *(IID *)(v13 + 40) = stru_180602260;
      }
      else
      {
        v9 = 0LL;
      }
      v12 = v9;
      if ( !v9 )
      {
        v8 = -2147024882;
LABEL_25:
        sub_1800444F8((__int64 *)&ppbc);
        goto LABEL_15;
      }
    }
    v8 = ((__int64 (__fastcall *)(LPBC, __int64, _DWORD *))v11->lpVtbl->RegisterObjectParam)(v11, v10, v9);
    if ( v12 )
    {
      if ( (int)--v12[6] <= 0 )
        sub_180111ECC(v12);
    }
    if ( v8 < 0 )
      goto LABEL_25;
    a1 = ppbc;
    if ( !v5 )
    {
      *a4 = (__int64)ppbc;
      goto LABEL_16;
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
LABEL_15:
    a1 = ppbc;
LABEL_16:
    ++v5;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
    sub_1800444F8(a4);
  return (unsigned int)v8;
}
