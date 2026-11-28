/*
 * XREFs of sub_180325F00 @ 0x180325F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180326118 @ 0x180326118 (sub_180326118.c)
 *     sub_18032825C @ 0x18032825C (sub_18032825C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180325F00(__int64 a1, __int64 a2, __int64 a3, IStream **a4, __int64 a5, _QWORD *a6)
{
  int v10; // ebx
  int v11; // r8d
  PWSTR v12; // rcx
  IStream *v13; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR value; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[528]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  *a6 = 0LL;
  ppbc = 0LL;
  v10 = CreateBindCtx(0, &ppbc);
  if ( v10 >= 0 )
  {
    pstm = 0LL;
    v10 = sub_18032825C((int)a1 - 8, 0, v11, (_DWORD)ppbc, (__int64)&pstm, (__int64)v19);
    if ( v10 >= 0 )
    {
      IStream_Reset(pstm);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 24) + 24LL))(
              *(_QWORD *)(a1 + 24),
              a2,
              a3,
              a5,
              a6);
      if ( v10 == -2147467262 )
      {
        value = 0LL;
        v10 = sub_180043494((__int64)ppbc, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1805F4118, &propBag);
        if ( v10 >= 0 )
        {
          v10 = PSPropertyBag_ReadStrAlloc(propBag, L"MimeType", &value);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
        if ( v10 >= 0 )
        {
          if ( (unsigned int)MIME_GetExtensionW(value, v20, 260LL) )
            v10 = sub_180326118((unsigned int)v20, (_DWORD)pstm, a2, a3, a5, (__int64)a6);
          else
            v10 = -2147467259;
        }
        v12 = value;
        value = 0LL;
        CoTaskMemFree(v12);
      }
      if ( v10 >= 0 )
      {
        v13 = pstm;
        pstm = 0LL;
        *a4 = v13;
      }
    }
    sub_1800888BC((__int64 *)&pstm);
  }
  sub_1800E2310((__int64 *)&ppbc);
  return (unsigned int)v10;
}
